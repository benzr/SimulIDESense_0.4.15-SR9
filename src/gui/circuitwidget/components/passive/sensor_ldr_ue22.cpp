#include "sensor_ldr_ue22.h"
#include "connector.h"
#include "circuit.h"
#include "itemlibrary.h"
#include <iostream>
#include "sharing.h"

// create properties handling
static const char* SensorLdrUe22_properties[] = {
    QT_TRANSLATE_NOOP("App::Property","Value Ohm")
};

// create the Component object construct
Component *SensorLdrUe22::construct (QObject* parent, QString type, QString id)
{
  return new SensorLdrUe22 (parent, type, id);
}

// create an entry with this component in the item library
LibraryItem* SensorLdrUe22::libraryItem()
{
    return new LibraryItem(
        tr( "Light - LDR (Coupled)" ),
        tr( "Experimental Ensta Bretagne" ),
        "sensor_ldr_illumination_ue22.png",
        "SensorLdrUe22",
        SensorLdrUe22::construct );
}

// create the component layout
SensorLdrUe22::SensorLdrUe22 (QObject* parent, QString type, QString id)
  : Sensor(parent, type, id )
  {
    Q_UNUSED( SensorLdrUe22_properties );
    double min = 5.0;
    double max = 2000.0;
    double step = 5.0;
    setSenseVariation (min, max, step);
    
    // area of component graphics representation
    m_area = QRectF(-16,-40,32,50);
   
    m_idLabel->setPos(-12,24);
    m_sense_unit = "lux";
    m_unit = "Ω";
    setSense (400);  // 400 lux : average day light
    m_sensor_resist = sensorFunction (m_sense);
    m_sensor_last_resist = m_sensor_resist;
    m_sensor_new_resist = m_sensor_resist;
    setUnit (" ");
    setResist ( m_sensor_resist);
    updateSenseDial();

    setLabelPos(-18,-30, 0);
    setSenseLabelPos(-12, 6, 0);
    setValLabelPos(-16, 40, 0);
    setShowId( false );
    setShowSense ( true );
    setShowVal( false );

    dist = std::normal_distribution<double> (m_mean, m_stddev);
    //Simulator::self()->addToChangedFast( this );
  }

SensorLdrUe22::~SensorLdrUe22() 
{
}

void SensorLdrUe22::initialize()
{
  m_last_step =  Simulator::self()->step();
}

void SensorLdrUe22::updateStep()
{
    if(m_dial_changed) {
      m_t0_tau = (double) (Simulator::self()->step())/1e6;
      m_sensor_last_resist = m_sensor_resist;
      m_dial_changed = false;
    }
    
    m_step = Simulator::self()->step();
    double t = (double) m_step/1e6;
    double dt = t - m_t0_tau;
    
    if (dt > 0) {
      // combines ambient and red LED//
      float m_sense_combined = m_sense+sharing.GetIllumination();
      m_sensor_new_resist = sensorFunction (m_sense_combined);
      //double dr = m_sensor_new_resist - m_sensor_last_resist;
      //m_sensor_resist = m_sensor_last_resist + dr * (1.0 -exp(-dt/m_tau));
      // set time constant effect as 1st order IIR filter
      m_sensor_resist = m_iir*m_sensor_new_resist + (1.0 - m_iir) * m_sensor_last_resist;
      setUnit (" ");
      setResist ( m_sensor_resist);
      m_last_step = m_step;
      //qDebug() << "LdrUe22 sharing: " << sharing.GetAverageLedCurrent() << sharing.GetIllumination() << m_sense << m_sense_combined << m_sensor_resist;  
    }  
}

double SensorLdrUe22::resist() { return m_value; }

void SensorLdrUe22::setResistSlow( double r )
{
    if( r < 1e-12 ) r = 1e-12;
    Component::setValue( r );       // Takes care about units multiplier
    setResSafe( m_value*m_unitMult );
}

void SensorLdrUe22::setResist( double r )
{
    if( r < 1e-12 ) r = 1e-12;
    Component::setValue( r );       // Takes care about units multiplier
    setRes( m_value*m_unitMult );
}

void SensorLdrUe22::setUnit( QString un ) 
{
    Component::setUnit( un );
    //setRes( m_value*m_unitMult );
}

void SensorLdrUe22::paint( QPainter *p, const QStyleOptionGraphicsItem *option, QWidget *widget )
{
    //p->setBrush(Qt::white);
    //p->drawRoundedRect( QRect( 0, 0, 48, 48 ), 1, 1 );
    //p->setBrush(Qt::darkGray);
    //p->fillRect( QRect( 3, 3, 45, 45 ), Qt::darkGray );

    
    //p->drawRoundedRect( QRect( 8, -56, 8, 40 ), 1, 1 );

    Component::paint( p, option, widget );
    p->drawRect( -16, -4, 32, 8 );
    p->drawImage(QRect(-15, -40, 30, 30),
		 QImage(QString(":/sensor_ldr_illumination.png")));
}

double SensorLdrUe22::sensorFunction (double sense)
{
  /* Specific sensor function for Arduino lab LDR 
     
     VT900 Series (VT 935G)
     10 lux : min , typ , max , dark 
     Grp A    10k   18.5k  27k   1M
     Grp B    20k   29k    38k   1M
     Grp C    31k   40.5k  50k   1M

    sensitivity s from data sheet 
    s is unit less, expressed in log(ohm/ohm)/log(Lux/Lux)
    s = (log (Ra) - log(Rb))/(log(b) - log(a)) = log(Ra/Rb) / log (b/a)
    VT935G Group C :  at a=10lux , Ra=40.5 kohms and s=0.9
    Rb measured (R8)
    b ?
  */
  double s=0.9;
  double Ra=40500.0;
  double a=10.0; 
  double b;
  double gnoise ;
  double r_sense_both;

  b = sense;
  r_sense_both  = Ra/exp(s*log(b/a));

  // add gaussian noise
  gnoise = dist(generator);
  r_sense_both += gnoise;
  
  //qDebug()<<"SensorLdrUe22::sensorFunction"<<sense<<r_sense_both<<gnoise;
  return r_sense_both;
}

#include "moc_sensor_ldr_ue22.cpp"
