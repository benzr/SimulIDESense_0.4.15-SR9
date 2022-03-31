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

#include <math.h>
#include <QDebug>

#include "e-adc.h"

eADC::eADC( std::string id )
    : eLogicDevice( id )
{
}
eADC::~eADC()
{ 
}

void eADC::stamp()
{
    eNode* enode = m_input[0]->getEpin()->getEnode();
    if( enode ) enode->addToChangedFast(this);

    eLogicDevice::stamp();
}

void eADC::setVChanged()
{
    double volt = m_input[0]->getVolt();

    // added benblop , set limits to input voltage [0,m_maxVolt]
    if (volt < 0) volt = 0;
    if (volt > m_maxVolt) volt = m_maxVolt;

    int address = (int)(volt*m_maxAddr/m_maxVolt+0.1);
    //qDebug()<<"\n" << "eADC::setVChanged"<<volt << address<<(volt*m_maxAddr/m_maxVolt)<<(int)(volt*m_maxAddr/m_maxVolt);
    for( int i=0; i<m_numOutputs; i++ )
    {
        //qDebug() << "eADC::setVChanged" << i << (address & 1);
        eLogicDevice::setOut( m_numOutputs-1-i, address & 1 );
        address >>= 1;
    }
}
