#ifndef SENSORSTRAINGAUGE_H
#define SENSORSTRAINGAUGE_H

#include "sensor.h"
#include <random>

class LibraryItem;

class MAINMODULE_EXPORT SensorStrainGauge : public Sensor {
  Q_OBJECT
  // Q_PROPERTY( double  Resistance READ res     WRITE setRes    DESIGNABLE true
  // USER true ) Q_PROPERTY( QString Unit       READ unit    WRITE setUnit
  // DESIGNABLE true USER true ) Q_PROPERTY( bool    Show_res   READ showVal
  // WRITE setShowVal DESIGNABLE true USER true )
  Q_PROPERTY(double Reference_Temperature READ getReferenceTemperature WRITE
                 setReferenceTemperature DESIGNABLE true USER true)
  Q_PROPERTY(double Temperature READ getTemperature WRITE setTemperature
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Tau READ getTau WRITE setTau DESIGNABLE true USER true)
  Q_PROPERTY(double Std_Noise READ getStdNoise WRITE setStdNoise
                 DESIGNABLE true USER true)
  Q_PROPERTY(double Dt_Noise READ getDtNoise WRITE setDtNoise
                 DESIGNABLE true USER true)

public:
  SensorStrainGauge(QObject *parent, QString type, QString id);
  ~SensorStrainGauge();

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

  void setReferenceTemperature(double t);
  double getReferenceTemperature();
  void setTemperature(double t);
  double getTemperature();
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
  double m_tau = 0.01; // 10 ms (fast sensor)
  double m_t0_tau = 0.0;
  double m_t_last;
  double m_dr;
  double m_r0 = 120.0;
  double m_coef_poisson = 0.3; //  0.27 - 0.34 Steel - Alu
  double m_cste_bridgman =
      1.3;         //  around 1, 1.3 to get Constantan or Karma K=2.1
  double m_k_long; // gauge factor : perfect longitunal)
  double m_k;      // gauge factor (include transverse decrease)
  double m_coef_transverse =
      0.01; // to take into account non effectuve transverse wires
  double m_reference_temperature = 20.0; // ambient reference for thermal drift
  double m_temperature = 20.0; // operating temperature (here no thermal drift)
  double m_young_modulus = 69e9; // Aluminum test body
  double m_h_body = 0.1e-3; // rectangular section of test body , height=0.1 mm
  double m_w_body = 5e-3;   //                   width=5mm
  double m_section_body;
  double m_delta_r;           // resistance variation due to strain
  double m_alpha_r = 2e-5;    // per °C for Constantan
  double m_lambda_j = 1.7e-5; // per °C for Constantan
  double m_lambda_s = 2.5e-5; // per °C for Aluminum body
  double m_delta_r_t;         // resisrance viariation due to thermal drift
  // noise 
  double m_std_noise = 0.0;
  double m_time_change;
  double m_time_delta = 1.0;
  double m_r_prec = 0.0;
  std::default_random_engine m_generator;
  std::normal_distribution<double> m_distribution;
};

#endif
