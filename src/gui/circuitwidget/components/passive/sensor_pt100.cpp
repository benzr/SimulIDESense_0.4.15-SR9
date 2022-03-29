#include "sensor_pt100.h"
#include "circuit.h"
#include "connector.h"
#include "itemlibrary.h"
#include <iostream>
// create properties handling
static const char *SensorPt100_properties[] = {
    QT_TRANSLATE_NOOP("App::Property", "Value Ohm")};

// create the Component object construct
Component *SensorPt100::construct(QObject *parent, QString type, QString id) {
  return new SensorPt100(parent, type, id);
}

// create an entry with this component in the item library
LibraryItem *SensorPt100::libraryItem() {
  return new LibraryItem(tr("Temperature - PT100"),
                         tr("Experimental Ensta Bretagne"),
                         "sensor_pt100_thermometer.png",
                         "Temperature Sensor PT100", SensorPt100::construct);
}

// create the component layout
SensorPt100::SensorPt100(QObject *parent, QString type, QString id)
    : Sensor(parent, type, id) {
  Q_UNUSED(SensorPt100_properties);
  double min = -50.0;
  double max = 250.0;
  double step = 10.0;
  setSenseVariation(min, max, step);

  double m_bias = 0;
  m_distribution = std::normal_distribution<double>(m_bias, m_std_noise);
  m_time_change = (double)(Simulator::self()->step()) / 1e6;
  setStdNoise(m_std_noise);

  // area of component graphics representation
  m_area = QRectF(-16, -40, 32, 50);

  m_idLabel->setPos(-12, 24);
  m_sense_unit = "°C";
  m_unit = "Ω";

  setSense(0.0); // default start at 0 °C
  m_sensor_resist = sensorFunction(m_sense);
  m_sensor_last_resist = m_sensor_resist;
  m_sensor_new_resist = m_sensor_resist;
  // qDebug() << "SensorPt100::init last and new resist" << m_sense <<
  // m_sensor_last_resist << m_sensor_new_resist;
  setUnit(" ");
  setResist(m_sensor_resist);
  updateSenseDial();

  setLabelPos(-18, -30, 0);
  setSenseLabelPos(-12, 6, 0);
  setValLabelPos(-16, 40, 0);
  setShowId(false);
  setShowSense(true);
  setShowVal(false);
}

SensorPt100::~SensorPt100() {}

void SensorPt100::initialize() {
  m_last_step = Simulator::self()->step();
  m_last_sense = getSense();
  // qDebug() << "SensorPt100::initialize" << m_last_sense;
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
  m_time_change = (double)(Simulator::self()->step()) / 1e6;
  // qDebug() << "SensorLdrUe12::initialize"<< m_sensor_last_resist <<
  // m_sensor_new_resist << m_last_sense << m_sense; m_init_step = false;
}

void SensorPt100::updateStep() {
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
    // qDebug() << "SensorPt100::updateStep - sense changed - last and new
    // resist" << m_sensor_last_resist << m_sensor_new_resist;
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
    // qDebug() << "SensorPt100::updateStep" << m_sensor_last_resist << m_dr
    // << dt_tau << dt << m_sensor_resist;
  }
}

double SensorPt100::resist() { return res(); }

void SensorPt100::setResistSlow(double r) {
  if (r < 1e-12)
    r = 1e-12;
  Component::setValue(r); // Takes care about units multiplier
  setResSafe(m_value * m_unitMult);
}

void SensorPt100::setResist(double r) {
  if (r < 1e-12)
    r = 1e-12;
  Component::setValue(r); // Takes care about units multiplier
  setRes(m_value * m_unitMult);
}

void SensorPt100::paint(QPainter *p, const QStyleOptionGraphicsItem *option,
                        QWidget *widget) {
  // p->setBrush(Qt::white);
  // p->drawRoundedRect( QRect( 0, 0, 48, 48 ), 1, 1 );
  // p->setBrush(Qt::darkGray);
  // p->fillRect( QRect( 3, 3, 45, 45 ), Qt::darkGray );

  // p->drawRoundedRect( QRect( 8, -56, 8, 40 ), 1, 1 );

  Component::paint(p, option, widget);
  p->drawRect(-16, -4, 32, 8);
  p->drawImage(QRect(-15, -40, 30, 30),
               QImage(QString(":/sensor_pt100_thermometer.png")));
}

void SensorPt100::setUnit(QString un) {
  Component::setUnit(un);
  // qDebug() << "Sensor::setUnit" << m_value << m_unitMult;
  // setRes( m_value*m_unitMult );
}

double SensorPt100::sensorFunction(double sense) {
  // linear approximation
  // double r_sense = r0*(1.0+coef_temp*sense); // linear approximation
  // polynomial approximation (more realistic)
  double r_sense =
      r0 * (1.0 + coef_temp_a * sense + coef_temp_b * sense * sense);
  if (sense < 0) {
    r_sense += r0 * coef_temp_c * (sense - 100) * pow(sense, 3.0);
    // qDebug()<<"SensorPt100::sensorFunction"<<sense<<r_sense<<r0*coef_temp_c*(sense-100)*pow(sense,3.0)<<r0*coef_temp_a*sense<<r0*coef_temp_b*sense*sense;
  }
  // qDebug() << "SensorPt100::sensorFunction" << sense << r_sense;
  return r_sense;
}

void SensorPt100::setStdNoise(double std) {
  m_std_noise = std;
  double m_bias = 0;
  m_distribution = std::normal_distribution<double>(m_bias, m_std_noise);
}
#include "moc_sensor_pt100.cpp"
