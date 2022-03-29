#ifndef SENSORLDR_UE22_H
#define SENSORLDR_UE22_H

#include "sensor.h"
#include <iterator>
#include <random>

class LibraryItem;

class MAINMODULE_EXPORT SensorLdrUe22 : public Sensor
{
    Q_OBJECT

 public:
    SensorLdrUe22( QObject* parent, QString type, QString id );
    ~SensorLdrUe22();

    static Component* construct( QObject* parent, QString type, QString id );
    static LibraryItem* libraryItem();

    void initialize();
    void updateStep();
    void paint( QPainter* p, const QStyleOptionGraphicsItem* option, QWidget* widget );

    void setUnit( QString un );
    double resist();
    void setResist( double r );
    void setResistSlow( double r );
    double sensorFunction ( double sense );
      
 private:

    uint64_t m_step;
    uint64_t m_last_step;
    double m_sensor_resist;
    double m_sensor_new_resist;
    double m_sensor_last_resist;
    double m_tau = 0.0001; // 0.3;  
    double m_t0_tau = 0.0;
    double m_iir = 0.99;
    
    //double r1 = 127410.0;
    //double gamma = 0.8582;
    double r1 = 130000.0;
    double gamma = 1.05;

    // Define random generator with Gaussian distribution
    // to apply on LDR resistance
    const double m_mean = 0.0;
    const double m_stddev = 10.0;
    std::default_random_engine generator;
    std::normal_distribution<double> dist;

};

#endif
