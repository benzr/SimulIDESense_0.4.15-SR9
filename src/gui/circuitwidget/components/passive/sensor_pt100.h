#ifndef SENSORPT100_H
#define SENSORPT100_H

#include "sensor.h"
#include <random>

class LibraryItem;

class MAINMODULE_EXPORT SensorPt100 : public Sensor {
  Q_OBJECT
  Q_PROPERTY(double Tau READ getTau WRITE setTau DESIGNABLE true USER true)
  // Q_PROPERTY( QString Unit       READ unit    WRITE setUnit    DESIGNABLE
  // true USER true ) Q_PROPERTY( bool    Show_res   READ showVal WRITE
  // setShowVal DESIGNABLE true USER true ) Q_PROPERTY( int     Value_Ohm  READ
  // val     WRITE setVal    DESIGNABLE true USER true )
  Q_PROPERTY(double Std_Noise READ getStdNoise WRITE setStdNoise
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Dt_Noise READ getDtNoise WRITE setDtNoise
                 DESIGNABLE true USER true)
public:
  SensorPt100(QObject *parent, QString type, QString id);
  ~SensorPt100();

  static Component *construct(QObject *parent, QString type, QString id);
  static LibraryItem *libraryItem();

  void initialize();
  void updateStep();
  void paint(QPainter *p, const QStyleOptionGraphicsItem *option,
             QWidget *widget);

  void setUnit(QString un);
  double resist();
  void setResist(double r);
  void setResistSlow(double r);
  double sensorFunction(double sense);

  void setTau(double tau) { m_tau = tau; }
  double getTau() { return m_tau; }
  void setStdNoise(double std_noise);
  double getStdNoise() { return m_std_noise; }
  void setDtNoise(double dt_noise) { m_time_delta = dt_noise; }
  double getDtNoise() { return m_time_delta; }

private:
  uint64_t m_step;
  uint64_t m_last_step;
  double m_last_sense;
  double m_sensor_init_resist;
  double m_sensor_resist;
  double m_sensor_new_resist;
  double m_sensor_last_resist;
  double m_tau = 0.3; // 0.3 in water 4.0 in air
  double m_t0_tau = 0.0;
  double m_t_last;
  double r0 = 100.0;
  // double coef_temp = 0.00385;  // linear approximation
  // here we use a more realistic third order polynomial approximation
  double coef_temp_a = 3.9083e-3;  // a * T
  double coef_temp_b = -5.775e-7;  // b*T2
  double coef_temp_c = -4.183e-12; // c*(T-100)*T3 (T < 0 only)
  double m_dr;
  // noise 
  double m_std_noise = 0.0;
  double m_time_change;
  double m_time_delta = 1.0;
  double m_r_prec = 0.0;
  std::default_random_engine m_generator;
  std::normal_distribution<double> m_distribution;
};

#endif
