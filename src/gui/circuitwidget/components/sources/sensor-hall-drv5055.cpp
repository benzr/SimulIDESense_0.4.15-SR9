/***************************************************************************
 * Copyright (C) 2021 by Benoit Benblop Zerr                               *
 * benblop@gmail.com                                                       *
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 3 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 *   This program is distributed in the hope that it will be useful,       *
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of        *
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         *
 *   GNU General Public License for more details.                          *
 *                                                                         *
 *   You should have received a copy of the GNU General Public License     *
 *   along with this program; if not, see <http://www.gnu.org/licenses/>.  *
 *                                                                         *
 ***************************************************************************/

// Sensor having output as a voltage
#include "sensor-hall-drv5055.h"
#include "circuit.h"
#include "connector.h"
#include "itemlibrary.h"
#include "pin.h"

Component *SensorHallDrv5055::construct(QObject *parent, QString type,
                                        QString id) {
  return new SensorHallDrv5055(parent, type, id);
}

LibraryItem *SensorHallDrv5055::libraryItem() {
  return new LibraryItem(tr("Hall Sensor TI DRV5055"),
                         tr("Experimental Ensta Bretagne"), "sensor_hall.png",
                         "HallSensor", SensorHallDrv5055::construct);
}

SensorHallDrv5055::SensorHallDrv5055(QObject *parent, QString type, QString id)
    : Component(parent, type, id), eSensorHallDrv5055(id.toStdString()) {
  m_area = QRect(-20, -15, 40, 30);

  m_pin.resize(2);

  m_pin[0] = new Pin(0, QPoint(27, 8), id + "-Vcc", 0, this);  // pin 1 Vcc
  m_pin[1] = new Pin(0, QPoint(27, 0), id + "-Gnd", 1, this);  // pin 2 Gnd
  m_pin[2] = new Pin(0, QPoint(27, -8), id + "-Out", 2, this); // pin 3 Out
  m_pin[0]->setLabelColor(QColor(0, 0, 64));
  m_pin[1]->setLabelColor(QColor(0, 0, 64));
  m_pin[2]->setLabelColor(QColor(0, 0, 64));
  m_pin[0]->setLabelText(" Vcc");
  m_pin[1]->setLabelText(" Gnd");
  m_pin[2]->setLabelText(" Out");
  m_ePin[0] = m_pin[0];
  m_ePin[1] = m_pin[1];
  m_ePin[2] = m_pin[2];

  m_dialW.setupWidget();
  m_dialW.setFixedSize(40, 30);
  m_dialW.dial->setMinimum(m_dial_field_min);
  m_dialW.dial->setMaximum(m_dial_field_max);
  m_dialW.dial->setValue(m_dial_field);
  m_dialW.dial->setSingleStep(m_dial_field_step);

  m_dial = m_dialW.dial;
  m_dial->setMinimum(m_dial_field_min);
  m_dial->setMaximum(m_dial_field_max);
  m_dial->setSingleStep(m_dial_field_step);

  m_proxy_dial = Circuit::self()->addWidget(&m_dialW);
  m_proxy_dial->setParentItem(this);
  m_proxy_dial->setPos(QPoint(-20, 30));

  m_dial = m_dialW.dial;

  m_text_label = new QGraphicsTextItem(this);
  m_text_label->setPos(-20, 12);
  QFont f;
  f.setPixelSize(10);
  m_text_label->setFont(f);

  updateFieldDial();
  updateSenseDial();
  setLabelText();
  setHallVoltOut();

  setLabelPos(-18, -22, 0);
  setValLabelPos(-10, 10, 0); // x, y, rot
  setShowVal(true);

  m_distribution =
      std::normal_distribution<double>(m_quiescent_bias, m_noise_std);
  m_time_change = (double)(Simulator::self()->step()) / 1e6;

  Simulator::self()->addToUpdateList(this);

  setCursor(Qt::OpenHandCursor);
  this->setFlag(QGraphicsItem::ItemIsSelectable, true);

  connect(m_dial, SIGNAL(valueChanged(int)), this, SLOT(senseChanged(int)));
}
SensorHallDrv5055::~SensorHallDrv5055() {}

void SensorHallDrv5055::initialize() {
  m_time_change = (double)(Simulator::self()->step()) / 1e6;
  m_changed = true;
}

void SensorHallDrv5055::updateStep() {
  m_step = Simulator::self()->step();
  double t = (double)m_step / 1e6;
  if ((t - m_time_change) > m_noise_dt) {
    m_noise = m_distribution(m_generator);
    m_time_change = t;
    // qDebug()<<"SensorHallDrv5055::updateStep noise"<<m_noise;
    setHallVoltOut();
  }

  if (m_changed) {
    // qDebug() << "SensorHallDrv5055::updateStep"<<m_changed;
    setHallVoltOut();
    m_changed = false;
  }
}

void SensorHallDrv5055::setVChanged() {
  m_vcc = m_ePin[0]->getVolt();
  // sensitivity depends on power supply
  if (m_vcc < 4)
    m_field_sensitivity = m_field_sensitivity_3v * m_vcc / 3.3;
  if (m_vcc >= 4)
    m_field_sensitivity = m_field_sensitivity_5v * m_vcc / 5.0;
  if ((m_vcc < 3) || (m_vcc > 7))
    m_field_sensitivity = 0; // out of power supply specs
  setHallVoltOut();
  // qDebug() << "eSensorHallDrv5055::setVChanged"<<m_vcc<<m_field_sensitivity;
}

void SensorHallDrv5055::setHallVoltOut() {
  double sensitivity;
  sensitivity =
      m_field_sensitivity *
      (1 + m_temperature_coefficient * (m_temperature - m_temperature_ambient));
  sensitivity += m_field_sensitivity_error;
  m_out = m_field * sensitivity;
  m_out = m_out + m_vcc / 2.0 + m_quiescent_bias + m_noise;
  if (m_out > (m_vcc - 0.2))
    m_out = (m_vcc - 0.2);
  if (m_out < 0.2)
    m_out = 0.2;
  if (m_vcc < 0.001)
    m_out = 0;
  eSensorHallDrv5055::stamp();
  // qDebug() <<
  // "eSensorHallDrv5055::setHallVoltOut"<<m_field_sensitivity<<m_field_sensitivity_error<<m_temperature<<m_temperature_ambient<<m_temperature_coefficient<<sensitivity;
}

void SensorHallDrv5055::paint(QPainter *p,
                              const QStyleOptionGraphicsItem *option,
                              QWidget *widget) {
  Component::paint(p, option, widget);

  QPen pen = p->pen();
  pen.setWidth(3);
  p->setPen(pen);

  p->drawRect(QRect(-20, -15, 40, 30));
  p->drawLine(-12, -6, 0, 6);
  p->drawLine(-12, 6, 0, -6);
}

void SensorHallDrv5055::setLabelText(double v) {
  m_text_label->setPlainText(QString::number(v) + "mT");
}

void SensorHallDrv5055::setLabelText() {
  m_text_label->setPlainText(QString::number(m_field) + "mT");
  // qDebug() << "eSensorHallDrv5055::setLabelText"<<m_field;
}

double SensorHallDrv5055::getSense() { return (m_field); }

void SensorHallDrv5055::senseChanged(int val) // Called when dial is rotated
{
  double v_field;
  m_dial_field = m_dial->value();
  v_field = m_dial_field - m_dial_field_min;
  v_field = v_field / (double)(m_dial_field_max - m_dial_field_min);
  v_field = v_field * (double)(m_field_max - m_field_min);
  m_field = m_field_min + v_field;
  // qDebug()<<"SensorHallDrv5055::senseChanged"<<m_dial_field<<m_field;
  updateFieldDial();
  updateSenseDial();
  setLabelText();
  m_changed = true;
}

void SensorHallDrv5055::setSense(double sense) {
  m_field = sense;
  updateFieldDial();
  updateSenseDial();
  setLabelText();
  m_changed = true;
}

void SensorHallDrv5055::updateFieldDial() {
  double v_dial_field;
  m_field = m_field_min +
            round((m_field - m_field_min) / m_field_step) * m_field_step;
  // qDebug()<<"SensorHallDrv5055::updateFieldDial"<<m_field;
  if (m_field > m_field_max)
    m_field = m_field_max;
  if (m_field < m_field_min)
    m_field = m_field_min;
  v_dial_field = (m_field - m_field_min) *
                 (m_dial_field_max - m_dial_field_min) /
                 (m_field_max - m_field_min);
  m_dial_field =
      (int)round(v_dial_field / (double)m_dial_field_step) * m_dial_field_step;
  // qDebug()<<"SensorHallDrv5055::updateFieldDial"<<m_dial_field;
  if (m_dial_field > m_dial_field_max)
    m_dial_field = m_dial_field_max;
  if (m_dial_field < m_dial_field_min)
    m_dial_field = m_dial_field_min;
}

void SensorHallDrv5055::setSenseVariation(double min, double max, double step) {
  m_field_min = min;
  m_field_max = max;
  m_field_step = step;
  updateFieldDial();
  updateSenseDial();
  setLabelText();
  m_changed = true;
}

double SensorHallDrv5055::getSenseMin() { return m_field_min; }

double SensorHallDrv5055::getSenseMax() { return m_field_max; }

double SensorHallDrv5055::getSenseStep() { return m_field_step; }

void SensorHallDrv5055::setSenseMin(double s) {
  m_field_min = s;
  m_field_n_step = (int)round((m_field_max - m_field_min) / m_field_step);
  m_dial_field_step = (int)round((m_dial_field_max - m_dial_field_min) /
                                 (double)m_field_n_step);
  updateFieldDial();
  updateSenseDial();
  setLabelText();
}

void SensorHallDrv5055::setSenseMax(double s) {
  m_field_max = s;
  m_field_n_step = (int)round((m_field_max - m_field_min) / m_field_step);
  m_dial_field_step = (int)round((m_dial_field_max - m_dial_field_min) /
                                 (double)m_field_n_step);
  updateFieldDial();
  updateSenseDial();
  setLabelText();
}

void SensorHallDrv5055::setSenseStep(double s) {
  m_field_step = s;
  m_field_n_step = (int)round((m_field_max - m_field_min) / m_field_step);
  m_dial_field_step = (int)round((m_dial_field_max - m_dial_field_min) /
                                 (double)m_field_n_step);
  updateFieldDial();
  updateSenseDial();
  setLabelText();
}

void SensorHallDrv5055::updateSenseDial() {
  m_dialW.dial->setMinimum(m_dial_field_min);
  m_dialW.dial->setMaximum(m_dial_field_max);
  m_dialW.dial->setValue(m_dial_field);
  m_dialW.dial->setSingleStep(m_dial_field_step);
  update();
}

double SensorHallDrv5055::getSensitivity5v() { return m_field_sensitivity_5v; }
void SensorHallDrv5055::setSensitivity5v(double s) {
  m_field_sensitivity_5v = s;
  setHallVoltOut();
}

double SensorHallDrv5055::getSensitivity3v() { return m_field_sensitivity_3v; }
void SensorHallDrv5055::setSensitivity3v(double s) {
  m_field_sensitivity_3v = s;
  setHallVoltOut();
}

double SensorHallDrv5055::getSensitivityError() {
  return m_field_sensitivity_error;
}
void SensorHallDrv5055::setSensitivityError(double s) {
  m_field_sensitivity_error = s;
  setHallVoltOut();
}

double SensorHallDrv5055::getQuiescentBias() { return m_quiescent_bias; }
void SensorHallDrv5055::setQuiescentBias(double s) {
  m_quiescent_bias = s;
  m_distribution =
      std::normal_distribution<double>(m_quiescent_bias, m_noise_std);
  setHallVoltOut();
}

double SensorHallDrv5055::getNoiseOutput() { return m_noise_output; }
void SensorHallDrv5055::setNoiseOutput(double s) {
  m_noise_output = s;
  m_noise_std = m_noise_output / 3.0; // 3 std = 99 %
  m_distribution =
      std::normal_distribution<double>(m_quiescent_bias, m_noise_std);
  setHallVoltOut();
}

double SensorHallDrv5055::getNoiseDt() { return m_noise_dt; }
void SensorHallDrv5055::setNoiseDt(double s) {
  m_noise_dt = s;
  setHallVoltOut();
}

double SensorHallDrv5055::getTemperature() { return m_temperature; }
void SensorHallDrv5055::setTemperature(double s) {
  m_temperature = s;
  setHallVoltOut();
}

QString SensorHallDrv5055::getSensorCode() { return m_sensor_code; }
void SensorHallDrv5055::setSensorCode(QString sensor_code) {
  if ((sensor_code == "DRV5055A1") || (sensor_code == "DRV5055Z1")) {
    m_sensor_code = sensor_code;
    m_field_sensitivity_5v = 0.1;
    m_field_sensitivity_3v = 0.06;
    m_temperature_coefficient = 0.0012;
    m_linear_range_5v = 21;
    m_linear_range_3v = 22;
    m_field_min = -24;
    m_field_max = 24;
    m_field_step = 1;
    if (sensor_code == "DRV5055Z1")
      m_temperature_coefficient = 0.0;
  }
  if ((sensor_code == "DRV5055A2") || (sensor_code == "DRV5055Z2")) {
    m_sensor_code = sensor_code;
    m_field_sensitivity_5v = 0.05;
    m_field_sensitivity_3v = 0.03;
    m_temperature_coefficient = 0.0012;
    m_linear_range_5v = 42;
    m_linear_range_3v = 44;
    m_field_min = -50;
    m_field_max = 50;
    m_field_step = 1;
    if (sensor_code == "DRV5055Z2")
      m_temperature_coefficient = 0.0;
  }
  if ((sensor_code == "DRV5055A3") || (sensor_code == "DRV5055Z3")) {
    m_sensor_code = sensor_code;
    m_field_sensitivity_5v = 0.025;
    m_field_sensitivity_3v = 0.015;
    m_temperature_coefficient = 0.0012;
    m_linear_range_5v = 85;
    m_linear_range_3v = 88;
    m_field_min = -100;
    m_field_max = 100;
    m_field_step = 1;
    if (sensor_code == "DRV5055Z3")
      m_temperature_coefficient = 0.0;
  }
  if ((sensor_code == "DRV5055A4") || (sensor_code == "DRV5055Z4")) {
    m_sensor_code = sensor_code;
    m_field_sensitivity_5v = 0.0125;
    m_field_sensitivity_3v = 0.0075;
    m_temperature_coefficient = 0.0012;
    m_linear_range_5v = 169;
    m_linear_range_3v = 176;
    m_field_min = -200;
    m_field_max = 200;
    m_field_step = 1;
    if (sensor_code == "DRV5055Z4")
      m_temperature_coefficient = 0.0;
  }
  m_field_n_step = (int)round((m_field_max - m_field_min) / m_field_step);
  setSenseMin(m_field_min);
  setSenseMax(m_field_max);
  setSenseStep(m_field_step);
  m_dial_field_step = (int)round((m_dial_field_max - m_dial_field_min) /
                                 (double)m_field_n_step);
  updateFieldDial();
  updateSenseDial();
  setLabelText();

  setSensitivity5v(m_field_sensitivity_5v);
  setSensitivity3v(m_field_sensitivity_3v);
  setHallVoltOut();
}
#include "moc_sensor-hall-drv5055.cpp"
