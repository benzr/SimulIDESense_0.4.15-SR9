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

#ifndef SENSOR_HALL_DRV5055_H
#define SENSOR_HALL_DRV5055_H

#include "component.h"
#include "dialwidget.h"
#include "e-sensor-hall-drv5055.h"
#include <random>

class LibraryItem;

class MAINMODULE_EXPORT SensorHallDrv5055 : public Component,
                                            public eSensorHallDrv5055 {
  Q_OBJECT
  // Q_PROPERTY( double Volts READ volt  WRITE setVolt DESIGNABLE true USER true
  // ) Q_PROPERTY( bool   Show_Volt READ showVal WRITE setShowVal DESIGNABLE true
  // USER true )
  Q_PROPERTY(
      double Sense READ getSense WRITE setSense DESIGNABLE true USER true)
  Q_PROPERTY(QString SensorCode READ getSensorCode WRITE setSensorCode
                 DESIGNABLE true USER true)
  // Q_PROPERTY( bool     Show_sense READ showSense  WRITE setShowSense
  // DESIGNABLE true USER true )

  Q_PROPERTY(double Temperature READ getTemperature WRITE setTemperature
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Noise_Out READ getNoiseOutput WRITE setNoiseOutput
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Noise_Dt READ getNoiseDt WRITE setNoiseDt
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Sensitivity_error READ getSensitivityError WRITE
                 setSensitivityError DESIGNABLE true USER true)
  Q_PROPERTY(double Quiescent_bias READ getQuiescentBias WRITE setQuiescentBias
                 DESIGNABLE true USER true)

  Q_PROPERTY(double Sense_min READ getSenseMin WRITE setSenseMin
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Sense_max READ getSenseMax WRITE setSenseMax
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Sense_step READ getSenseStep WRITE setSenseStep
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Sensitivity5v READ getSensitivity5v WRITE setSensitivity5v
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Sensitivity3v READ getSensitivity3v WRITE setSensitivity3v
                 DESIGNABLE true USER true)

public:
  SensorHallDrv5055(QObject *parent, QString type, QString id);
  ~SensorHallDrv5055();

  static Component *construct(QObject *parent, QString type, QString id);
  static LibraryItem *libraryItem();

  virtual void initialize() override;
  virtual void setVChanged() override;

  virtual void paint(QPainter *p, const QStyleOptionGraphicsItem *option,
                     QWidget *widget);

  void setLabelText(double v);
  void setLabelText();
  double getSense();
  void setSense(double sense);
  void setSenseVariation(double min, double max, double step);
  double getSenseMin();
  double getSenseMax();
  double getSenseStep();
  void setSenseMin(double s);
  void setSenseMax(double s);
  void setSenseStep(double s);
  void updateSenseDial();
  void updateFieldDial();
  void updateStep();

  void setHallVoltOut();

  double getSensitivity5v();
  void setSensitivity5v(double s);
  double getSensitivity3v();
  void setSensitivity3v(double s);
  double getSensitivityError();
  void setSensitivityError(double s);
  double getQuiescentBias();
  void setQuiescentBias(double s);
  double getNoiseOutput();
  void setNoiseOutput(double s);
  double getNoiseDt();
  void setNoiseDt(double s);
  double getTemperature();
  void setTemperature(double s);
  QString getSensorCode();
  void setSensorCode(QString s);

public slots:
  void senseChanged(int val);

private:
protected:
  int m_step;
  DialWidget m_dialW;
  QDial *m_dial;
  QGraphicsProxyWidget *m_proxy_dial;
  // QGraphicsProxyWidget* m_proxy_label;
  QGraphicsTextItem *m_text_label;
  // QLabel m_text_labelw;

  double m_field_min = -200; // default input range [-100,100] mT
  double m_field_max = 200;
  double m_field_step = 1;
  int m_field_n_step = 400; // # of steps (200 - -200)/1
  double m_field = 0;
  double m_linear_range_5v = 200; //  output linear range
  double m_linear_range_3v = 200;

  int m_dial_field_min = 0; // dial can only handle positive integers
  int m_dial_field_max = 2000;
  int m_dial_field_step =
      5; // m_field_n_step=400 possible positions -> step=(2000/400)
  int m_dial_field = 1000; // center dial (0mT)

  double m_field_sensitivity = 0.0125;    // slope in V/mT
  double m_field_sensitivity_error = 0.0; // error on slope
  double m_quiescent_bias = 0.0;          // bias on quiescent voltage (V)
  double m_noise_output = 0.0; // noise simulated as gaussian pdf (3 std
  double m_noise_std = 0.0;    // std of gaussian pdf : m_noise_output/3.0
  double m_noise_dt = 1.0; // noise update time 1s = 1Hz (allow "slow noise" for
                           // educational display)
  std::default_random_engine m_generator;
  std::normal_distribution<double> m_distribution;
  double m_time_change; // to check if m_noise_dy has been reached (to update
                        // noise)
  double m_noise = 0.0; // added noise to sensor output

  double m_temperature = 25; // Consider an ambient temperature of 25 °C
  double m_temperature_ambient = 25;
  double m_temperature_coefficient = 0.0012; // slope error 0.12% per °C

  // copes with 5V and 3.3 V power supply , values for DRV5055A1
  QString m_sensor_code = "DRV5055A4";
  double m_field_sensitivity_5v = 0.0125; // 100 mV/mT
  double m_field_sensitivity_3v = 0.0075; // 60 mV/mT
};
#endif