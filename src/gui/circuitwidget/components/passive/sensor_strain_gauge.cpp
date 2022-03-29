#include "sensor_strain_gauge.h"
#include "circuit.h"
#include "connector.h"
#include "itemlibrary.h"
#include <iostream>
// create properties handling
static const char *SensorStrainGauge_properties[] = {
    QT_TRANSLATE_NOOP("App::Property", "Value Ohm")};

// create the Component object construct
Component *SensorStrainGauge::construct(QObject *parent, QString type,
                                        QString id) {
  return new SensorStrainGauge(parent, type, id);
}

// create an entry with this component in the item library
LibraryItem *SensorStrainGauge::libraryItem() {
  return new LibraryItem(
      tr("Force - Metal Strain Gauge"), tr("Experimental Ensta Bretagne"),
      "sensor_strain_gauge.png", "Force sensor (strain gauge)",
      SensorStrainGauge::construct);
}

// create the component layout
SensorStrainGauge::SensorStrainGauge(QObject *parent, QString type, QString id)
    : Sensor(parent, type, id) {
  Q_UNUSED(SensorStrainGauge_properties);
  double min = 0.0;
  double max = 250.0;
  double step = 10.0;
  setSenseVariation(min, max, step);

  double m_bias = 0;
  m_distribution = std::normal_distribution<double>(m_bias, m_std_noise);
  m_time_change = (double)(Simulator::self()->step()) / 1e6;
  setStdNoise(m_std_noise);

  // area of component graphics representation
  m_area = QRectF(-16, -40, 32, 50);

  // define the units and reset the sensor
  m_sense_unit = "N";
  m_unit = "Ω";
  setSense(0.0); // start at 0 Newton
  m_sensor_resist = sensorFunction(m_sense);
  m_sensor_last_resist = m_sensor_resist;
  m_sensor_new_resist = m_sensor_resist;
  setUnit(" ");
  setResist(m_sensor_resist);
  updateSenseDial();

  // define the positions of all the labels
  m_idLabel->setPos(-12, 24);
  setLabelPos(-18, -30, 0);
  setSenseLabelPos(-12, 6, 0);
  setValLabelPos(-16, 40, 0);

  // display or not the labels
  setShowId(false);
  setShowSense(true);
  setShowVal(false);
}

SensorStrainGauge::~SensorStrainGauge() {}

void SensorStrainGauge::initialize() {
  m_last_step = Simulator::self()->step();
  m_last_sense = getSense();
  setSense(m_last_sense);
  updateSenseDial();
  m_t0_tau = (double)(Simulator::self()->step()) / 1e6;
  m_t_last = m_t0_tau;
  m_sensor_new_resist = sensorFunction(m_sense);
  m_sensor_last_resist = sensorFunction(m_last_sense);
  m_sensor_resist = m_sensor_new_resist;
  m_sensor_init_resist = m_sensor_resist;
  setUnit(" ");
  setResist(m_sensor_new_resist);
  m_dr = 0;     // last and new resistances are assumed to be the same at start
  m_r_prec = 0; // no noise at start
  m_time_change =
      (double)(Simulator::self()->step()) / 1e6; // reset noise timer
}

void SensorStrainGauge::updateStep() {
  /*
  if (m_dial_changed) {
    m_t0_tau = (double)(Simulator::self()->step()) / 1e6;
    m_sensor_last_resist = m_sensor_resist;
    m_dial_changed = false;
  }

  m_step = Simulator::self()->step();
  double t = (double)m_step / 1e6;
  double dt = t - m_t0_tau;

  if (dt > 0) {
    m_sensor_new_resist = sensorFunction(m_sense);
    double dr = m_sensor_new_resist - m_sensor_last_resist;
    m_sensor_resist = m_sensor_last_resist + dr * (1.0 - exp(-dt / m_tau));
    setUnit(" ");
    setResist(m_sensor_resist);
    m_last_step = m_step;
  }
  */
  // qDebug() << "--------------------------------------------------------";
  // qDebug() << "SensorStrainGauge::updateStep start"<< m_sensor_last_resist <<
  // m_sensor_new_resist << m_last_sense << m_sense;
  // if dial or property changed, the resistance of the sensor changes according
  // to the time constant (here we use a first order transfert function)
  if (m_sense != m_last_sense) { // check if temperature has changed
    // get the time of change of temperature
    m_t0_tau = (double)(Simulator::self()->step()) / 1e6;
    m_t_last = m_t0_tau;
    m_sensor_init_resist = m_sensor_resist;
    m_sensor_new_resist = sensorFunction(m_sense);
    m_dr = m_sensor_new_resist - m_sensor_last_resist;
    m_last_sense = m_sense;
    // m_dial_changed = false;
    // qDebug() << "SensorStrainGauge::updateStep - sense changed - last and new
    // resist" << m_sensor_resist << m_sensor_last_resist << m_sensor_new_resist
    // << m_dr;
  }

  m_step = Simulator::self()->step();
  double t = (double)m_step / 1e6;
  double dt = t - m_t_last;
  double dt_tau = t - m_t0_tau;
  m_t_last = t;
  // qDebug() << "SensorPt100::updateStep" << t << dt << m_ePin[0]->getVolt() <<
  // m_ePin[1]->getVolt();

  if (dt > 0) {
    // use first order  transfert function for implmentaing time constant
    //   r = r0 + dr * (1 - exp(-t/tau))
    // update sensor resistance (with derivative of the transfert function)
    // m_sensor_resist = m_sensor_resist + m_dr* dt *
    // (exp(-dt_tau/m_tau))/m_tau;
    m_sensor_resist =
        m_sensor_init_resist + m_dr * (1.0 - exp(-dt_tau / m_tau));
    m_sensor_last_resist = m_sensor_resist; // the reference for next change is
                                            // current resistance value
    // add precision error
    if ((t - m_time_change) > m_time_delta) {
      m_r_prec = m_distribution(m_generator);
      m_time_change = t;
      // qDebug()<<"SensorStrainGauge::updateStep precision error"<<m_r_prec;
    }
    setUnit(" ");
    setResist(m_sensor_resist + m_r_prec);
    m_last_step = m_step; // useless ?
    // qDebug() << "SensorStrainGauge::updateStep" << m_sensor_last_resist <<
    // m_dr << dt_tau << dt << m_sensor_resist;
  }
  // qDebug() << "SensorStrainGauge::updateStep end"<< m_sensor_last_resist <<
  // m_sensor_new_resist << m_last_sense << m_sense;
}

double SensorStrainGauge::resist() { return m_value; }

void SensorStrainGauge::setResistSlow(double r) {
  if (r < 1e-12)
    r = 1e-12;
  Component::setValue(r); // Takes care about units multiplier
  setResSafe(m_value * m_unitMult);
}

void SensorStrainGauge::setResist(double r) {
  if (r < 1e-12)
    r = 1e-12;
  Component::setValue(r); // Takes care about units multiplier
  setRes(m_value * m_unitMult);
}

void SensorStrainGauge::setUnit(QString un) {
  Component::setUnit(un);
  // m_res.setRes( m_value*m_unitMult );
}

void SensorStrainGauge::paint(QPainter *p,
                              const QStyleOptionGraphicsItem *option,
                              QWidget *widget) {
  Component::paint(p, option, widget);
  p->drawRect(-16, -4, 32, 8);
  p->drawImage(QRect(-15, -40, 30, 30),
               QImage(QString(":/sensor_strain_gauge.png")));
}

void SensorStrainGauge::setReferenceTemperature(double t) {
  m_reference_temperature = t;
}

double SensorStrainGauge::getReferenceTemperature() {
  return m_reference_temperature;
}

void SensorStrainGauge::setTemperature(double t) { m_temperature = t; }

double SensorStrainGauge::getTemperature() { return m_temperature; }

double SensorStrainGauge::sensorFunction(double sense) {
  double r_sense;
  m_k_long =
      1 + 2.0 * m_coef_poisson + m_cste_bridgman * (1 - 2 * m_coef_poisson);
  m_k = m_k_long * (1 - m_coef_transverse);
  m_section_body = m_h_body * m_w_body;
  m_delta_r = m_r0 * m_k * sense / (m_young_modulus * m_section_body);
  m_delta_r_t = (m_alpha_r + m_k * (m_lambda_s - m_lambda_j)) *
                (m_temperature - m_reference_temperature) * m_r0;
  r_sense = m_r0 + m_delta_r + m_delta_r_t;
  return r_sense;
}

void SensorStrainGauge::setStdNoise(double std) {
  m_std_noise = std;
  double m_bias = 0;
  m_distribution = std::normal_distribution<double>(m_bias, m_std_noise);
}
#include "moc_sensor_strain_gauge.cpp"
