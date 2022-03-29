/***************************************************************************
 *   Copyright (C) 2012 by santiago González                               *
 *   santigoro@gmail.com                                                   *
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

#include "led_ue22.h"
#include "pin.h"
#include <iostream>
#include "simulator.h"
#include "sharing.h"

Component* LedUe22::construct( QObject* parent, QString type, QString id )
{ return new LedUe22( parent, type, id ); }

LibraryItem* LedUe22::libraryItem()
{
    return new LibraryItem(
            tr( "Red Led (Coupled)" ),
            tr( "Experimental Ensta Bretagne" ),
            "led_ue22.png",
            "LedUe22",
            LedUe22::construct);
}

LedUe22::LedUe22( QObject* parent, QString type, QString id )
   : LedBase( parent, type, id )
{
    m_area = QRect( -8, -10, 20, 20 );
    
    m_pin.resize( 2 );
    
    QString nodid = m_id;
    nodid.append(QString("-lPin"));
    Pin* pin = new Pin( 180, QPoint(-16, 0 ), nodid, 0, this);
    pin->setLength( 10 );
    m_ePin[0] = pin;
    m_pin[0] = pin;

    nodid = m_id;
    nodid.append(QString("-rPin"));
    pin = new Pin( 0, QPoint( 16, 0 ), nodid, 1, this);
    m_ePin[1] = pin;
    m_pin[1] = pin;

    //set red color
    LedUe22::setColor(red);

    //Simulator::self()->addToChangedFast( this );
}
LedUe22::~LedUe22(){}


void LedUe22::drawBackground( QPainter *p )
{
    p->drawEllipse( -6, -8, 16, 16 );
    //p->drawLine( 11,-5, 11, 5 );
}

void LedUe22::drawForeground( QPainter *p )
{
    static const QPointF points[3] = {
        QPointF( 8, 0 ),
        QPointF(-3,-6 ),
        QPointF(-3, 6 ) };

    p->drawPolygon( points, 3 );
    p->drawLine( 8,-4, 8, 4 );
    p->drawLine(-6, 0, 10, 0 );
}

void LedUe22::setVChanged()
{
  eLed::setVChanged();
  //float iled = eLed::m_bright;
  //qDebug()  << "LedUe22:setVChanged" << m_current << m_lastCurrent << m_lastUpdatePeriod;
}
void LedUe22::updateStep()
{
  //qDebug()<<"LedUe22::updateStep --->";
  LedBase::updateStep();
  const uint64_t step = Simulator::self()->step();
  //eLed::updateBright();
  //qDebug()<<"LedUe22::updateStep current"<< m_current<<m_lastCurrent<<m_lastUpdatePeriod<<m_bright;
  // in mA
  double m_current_ma = m_current*1000.0;
  if (m_current_ma < 0) m_current_ma = 0;
  if (m_current_ma > 50) m_current_ma = 50;
  m_average_current_ma = m_iir_a*(m_current_ma) + (1.0-m_iir_a)*m_average_current_ma;
  float c = 20.0 ; // arbitrary !!
  m_bright = (int) round(c*m_average_current_ma);
  if (m_bright > 255) m_bright = 255;
  //qDebug()<<"LedUe22::updateStep "<<m_current_ma<<m_average_current_ma << m_bright << step-step_mem;
  step_mem = step;
  sharing.SetAverageLedCurrent (m_average_current_ma);
  // 290.0 seems too high , try with 25 empirical 
  float illumination = 25.0*m_average_current_ma; // convert current to lux (linear)
  sharing.SetIllumination(illumination);
  //qDebug()<<"LedUe22::updateStep Illumination" << illumination;
}

#include "moc_led_ue22.cpp"
