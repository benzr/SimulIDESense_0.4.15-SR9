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

#include "connector.h"
#include "circuit.h"
#include "rail_current.h"


Component* RailCurrent::construct( QObject* parent, QString type, QString id )
{ return new RailCurrent( parent, type, id ); }

LibraryItem* RailCurrent::libraryItem()
{
    return new LibraryItem(
        tr( "Rail Current." ),
        tr( "Experimental Ensta Bretagne" ),
        "voltage.png",
        "Rail Current",
        RailCurrent::construct );
}

RailCurrent::RailCurrent( QObject* parent, QString type, QString id )
    : Component( parent, type, id )
    , eElement( id.toStdString() )
{
    m_changed = false;
    setLabelPos(-64,-24 );
    
    QString nodid = id;
    nodid.append(QString("-outPin"));
    QPoint nodpos = QPoint(16,0);
    m_outpin = new Pin( 0, nodpos, nodid, 0, this );
    
    m_unit = "A";
    setCurrent( 0.01 );
    m_changed = true;
    
    setValLabelPos(-16, 8 , 0 ); // x, y, rot 
    setShowVal( true );
    
    setLabelPos(-16,-24, 0);

    Simulator::self()->addToUpdateList( this );
}

RailCurrent::~RailCurrent() 
{
}

void RailCurrent::initialize()
{
    m_changed = true;
}

void RailCurrent::updateStep()
{
    if( m_changed ) 
    {
        m_outpin->stampCurrent( m_maxCurrent );
        m_changed = false;
    }
}

double RailCurrent::current()  
{ 
    return m_value; 
}

void RailCurrent::setCurrent( double c )      
{
    Component::setValue( c );       // Takes care about units multiplier
    m_maxCurrent = m_value*m_unitMult;
    m_changed = true;
    //m_outpin->stampCurrent( m_maxCurrent );
    
}

void RailCurrent::setUnit( QString un ) 
{
    Component::setUnit( un );
    m_maxCurrent = m_value*m_unitMult;
    m_changed = true;
    //m_outpin->stampCurrent( m_maxCurrent );
 }

void RailCurrent::remove()
{
    if( m_outpin->isConnected() ) m_outpin->connector()->remove();
    Simulator::self()->remFromUpdateList( this );
    
    Component::remove();
}


void RailCurrent::paint( QPainter *p, const QStyleOptionGraphicsItem *option, QWidget *widget )
{
    Component::paint( p, option, widget );

    p->setBrush( QColor( 255, 166, 0 ) );

    p->drawRoundedRect( QRectF( -8, -8, 16, 16 ), 2, 2);
}

#include "moc_rail_current.cpp"

