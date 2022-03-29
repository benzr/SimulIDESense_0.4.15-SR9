/***************************************************************************
 * Copyright (C) 2020 by Benoit Benblop Zerr                               *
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

#include "sensor_ldr_ue12.h"
#include "itemlibrary.h"
#include "circuit.h"
#include <random>

static const char* SensorLdrUe12_properties[] = {
  QT_TRANSLATE_NOOP("App::Property","Sense")
  //,QT_TRANSLATE_NOOP("App::Property","Show Sense")
};


// create the Sensor object construct
Component *SensorLdrUe12::construct_sensor (QObject* parent, QString type, QString id)
{
  return new SensorLdrUe12 (parent, type, id);
}

// create an entry with this component in the item library
LibraryItem* SensorLdrUe12::libraryItem()
{
    return new LibraryItem(
        tr( "Light Sensor LDR (UE12)" ),
        tr( "Experimental Ensta Bretagne" ),
        "sensor_ldr_illumination.png",
        "SensorLdrUe12",
        SensorLdrUe12::construct_sensor );
}


// create the component layout
SensorLdrUe12::SensorLdrUe12 (QObject* parent, QString type, QString id)
  : Sensor (parent, type, id)
{
    Q_UNUSED( SensorLdrUe12_properties );
    // in lab4 UE 1.2 range is [50,1000] lx
    double min = 50.0;
    double max = 1000.0;
    double step = 50.0;
    setSenseVariation (min, max, step);
   
   
   // area of component graphics representation
   m_area = QRectF(-16,-40,32,50);
   
   m_idLabel->setPos(-12,24);

   m_sense_unit = "lux";
   m_unit = "Ω";
   
   m_std = 5.0;
   m_bias = -8.0;
   m_distribution = std::normal_distribution<double> (m_bias,m_std);
   m_time_change = (double) (Simulator::self()->step())/1e6;
   setStdLdr (m_std);
   setBiasLdr (m_bias);
   
   
   setSense (400); // init day light 400 lux 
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

}

SensorLdrUe12::~SensorLdrUe12()  {}

void SensorLdrUe12::initialize()
{
  m_last_step =  Simulator::self()->step();
  m_last_sense = getSense();
  setSense (m_last_sense);
  updateSenseDial();
  m_t0_tau = (double) (Simulator::self()->step())/1e6;
  m_t_last = m_t0_tau;
  m_sensor_new_resist = sensorFunction (m_sense);
  m_sensor_last_resist = sensorFunction (m_last_sense);
  m_sensor_resist = m_sensor_new_resist;
  m_sensor_init_resist = m_sensor_resist;
  setUnit (" ");
  setResist (m_sensor_new_resist);
  m_dr = 0; // last and new resistances are assumed to be the same at start
  m_r_prec = 0; // no noise at start
  m_time_change = (double)(Simulator::self()->step()) / 1e6;
  //qDebug() << "SensorLdrUe12::initialize"<< m_sensor_last_resist << m_sensor_new_resist << m_last_sense << m_sense;
  //m_init_step = false;
}

void SensorLdrUe12::updateStep()
{
    //qDebug() << "--------------------------------------------------------";
    //qDebug() << "SensorLdrUe12::updateStep start"<< m_sensor_last_resist << m_sensor_new_resist << m_last_sense << m_sense;
    // if dial or property changed, the resistance of the sensor changes according
    // to the time constant (here we use a first order transfert function)
    if (m_sense != m_last_sense) { // check if temperature has changed
      // get the time of change of temperature
      m_t0_tau = (double) (Simulator::self()->step())/1e6;
      m_t_last = m_t0_tau;
      m_sensor_init_resist = m_sensor_resist;
      m_sensor_new_resist = sensorFunction (m_sense);
      m_dr = m_sensor_new_resist - m_sensor_last_resist;
      m_last_sense = m_sense;
      //m_dial_changed = false;
      //qDebug() << "SensorLdrUe12::updateStep - sense changed - last and new resist" << m_sensor_resist << m_sensor_last_resist << m_sensor_new_resist << m_dr;
    }
    
    m_step = Simulator::self()->step();
    double t = (double) m_step/1e6;
    double dt = t - m_t_last;
    double dt_tau = t - m_t0_tau;
    m_t_last = t;
    //qDebug() << "SensorPt100::updateStep" << t << dt << m_ePin[0]->getVolt() << m_ePin[1]->getVolt();
    
    if (dt > 0) {
      // use first order  transfert function for implmentaing time constant
      //   r = r0 + dr * (1 - exp(-t/tau))
      // update sensor resistance (with derivative of the transfert function)
      //m_sensor_resist = m_sensor_resist + m_dr* dt * (exp(-dt_tau/m_tau))/m_tau;
      m_sensor_resist = m_sensor_init_resist + m_dr * (1.0 - exp(-dt_tau /m_tau));
      m_sensor_last_resist = m_sensor_resist;  // the reference for next change is current resistance value
      // add precision error
      if ((t-m_time_change) > m_time_delta)
      {
        m_r_prec = m_distribution(m_generator);
        m_time_change = t;
        //qDebug()<<"SensorLdrUe12::updateStep precision error"<<m_r_prec;
      }
      setUnit (" ");
      setResist ( m_sensor_resist + m_r_prec);
      m_last_step = m_step;  // useless ?
      //qDebug() << "SensorLdrUe12::updateStep" << m_sensor_last_resist << m_dr << dt_tau << dt << m_sensor_resist;    
    }
    //qDebug() << "SensorLdrUe12::updateStep end"<< m_sensor_last_resist << m_sensor_new_resist << m_last_sense << m_sense;
}

void SensorLdrUe12::paint( QPainter *p, const QStyleOptionGraphicsItem *option, QWidget *widget )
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


double SensorLdrUe12::sensorFunction (double sense)
{
  double r_sense =  r1*pow (sense,-gamma);
  qDebug() << "SensorLdrUe12::sensorFunction"<<r1<<-gamma<<sense<<r_sense;
  return r_sense;
}

double SensorLdrUe12::resist() { return m_value; }

void SensorLdrUe12::setResistSlow( double r )
{
    if( r < 1e-12 ) r = 1e-12;
    Component::setValue( r );       // Takes care about units multiplier
    setResSafe( m_value*m_unitMult );
}

void SensorLdrUe12::setResist( double r )
{
    if( r < 1e-12 ) r = 1e-12;
    Component::setValue( r );       // Takes care about units multiplier
    setRes( m_value*m_unitMult );
}

void SensorLdrUe12::setUnit( QString un ) 
{
    Component::setUnit( un );
    //setRes( m_value*m_unitMult );
}

void SensorLdrUe12::setStdLdr( double std0 )
{
    m_std = std0;
    m_distribution = std::normal_distribution<double> (m_bias,m_std);
}

void SensorLdrUe12::setBiasLdr( double bias0 )
{
    m_bias = bias0;
    m_distribution = std::normal_distribution<double> (m_bias,m_std);
}

    
#include "moc_sensor_ldr_ue12.cpp"

