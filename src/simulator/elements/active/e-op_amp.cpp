/***************************************************************************
 *   Copyright (C) 2016 by santiago González                               *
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

#include <math.h>   // fabs(x,y)
#include <sstream>

#include "e-op_amp.h"
#include "e-source.h"
#include "simulator.h"
#include <QDebug>

eOpAmp::eOpAmp( std::string id )
      : eElement( id )
{
    m_ePin.resize(5);

    debug_id = id;

    m_gain = 1000;
    m_voltPosDef = 15; // 5;
    m_voltNegDef = -15; // 0;
    
    resetState();
}
eOpAmp::~eOpAmp()
{
    delete m_output;
}

void eOpAmp::stamp()
{
    if( m_ePin[0]->isConnected() ) m_ePin[0]->getEnode()->addToNoLinList(this);
    if( m_ePin[1]->isConnected() ) m_ePin[1]->getEnode()->addToNoLinList(this);
    if( m_ePin[2]->isConnected() ) m_ePin[2]->getEnode()->addToNoLinList(this);
}

void eOpAmp::resetState()
{
    m_accuracy = Simulator::self()->NLaccuracy();
    
    m_lastOut = 0;
    m_lastIn  = 0;
    m_delta_out = 1e-5;
    m_k = m_delta_out/m_gain;
    m_firstStep = true;
}

void eOpAmp::setVChanged() // Called when input pins nodes change volt
{
    bool do_print = false;
    if (debug_id == "opAmp-1")
        do_print = true;
    double tcus = (double)(Simulator::self()->step())*1000.0;

    if (do_print)
        qDebug() << tcus << "v changed in"  << debug_id.c_str() << ", V+" << m_ePin[0]->getVolt() << ", V-" << m_ePin[1]->getVolt() << ",first" << m_firstStep;

    if( m_powerPins )
    {
        m_voltPos = m_ePin[3]->getVolt();
        m_voltNeg = m_ePin[4]->getVolt();
    }
    else
    {
        m_voltPos = m_voltPosDef;
        m_voltNeg = m_voltNegDef;
    }
    double vd = 0.0;

    if (do_print)
        qDebug() << "lastIn " << m_lastIn << "vd " << vd ;
    
    double out = 0.0;
    bool save_state = false;
    if ( m_firstStep ) {
            vd = m_ePin[0]->getVolt()-m_ePin[1]->getVolt();
            out = vd * 0.1;
            m_firstStep =false;
            save_state = true;
    }
    else {
        vd = m_lastIn;
        if (do_print)
            qDebug() << "dV+" << m_ePin[0]->getVolt()-m_lastVPlus << "dV-" << m_ePin[1]->getVolt()-m_lastVMinus;
        //m_firstStep = true;
        out = 0.0;
        double g = 0.0;
        double d_out = m_lastOut;
        double d_VPlus =  m_ePin[0]->getVolt() - m_lastVPlus;
        if (abs(d_VPlus) > m_accuracy) {
            g += (d_out/d_VPlus);
        } 
        if (do_print)
            qDebug() << "d_VPlus" << d_VPlus << "g" << g;
        double d_VMinus =  m_ePin[1]->getVolt() - m_lastVMinus;
        if (abs(d_VMinus) > m_accuracy) {
            g += (d_out/d_VMinus);
        } 
        if (do_print)
            qDebug() << "d_VMinus" << d_VMinus << "g" << g;
        out = g * m_lastIn;
    }
    if     ( out > m_voltPos ) out = m_voltPos;
    else if( out < m_voltNeg ) out = m_voltNeg;
    
    if (do_print)
            qDebug() << "lastOut " << m_lastOut << "out " << out << abs(out-m_lastOut)<< "<" << m_accuracy;
    
    if (save_state) {
        m_lastIn  = vd;
        m_lastVPlus = m_ePin[0]->getVolt();
        m_lastVMinus = m_ePin[1]->getVolt();
        m_lastOut = out;
    }
    m_ePin[2]->stampCurrent( out/cero_doub );
    if (do_print)
            qDebug() << "-----------------------------";
}

void eOpAmp::setVChangedOld() // Called when input pins nodes change volt
{
    bool do_print = false;
    if (debug_id == "opAmp-1")
        do_print = true;
    double tcus = (double)(Simulator::self()->step())*1000.0;

    if (do_print)
        qDebug() << tcus << "v changed in"  << debug_id.c_str() << "V+" << m_ePin[0]->getVolt() << "V-" << m_ePin[1]->getVolt();
    if( m_powerPins )
    {
        m_voltPos = m_ePin[3]->getVolt();
        m_voltNeg = m_ePin[4]->getVolt();
    }
    else
    {
        m_voltPos = m_voltPosDef;
        m_voltNeg = m_voltNegDef;
    }
    double vd = m_ePin[0]->getVolt()-m_ePin[1]->getVolt();

    if (do_print)
        qDebug() << "lastIn " << m_lastIn << "vd " << vd ;
    
    double out = vd * m_gain;
    out = m_lastOut;
    if     ( out > m_voltPos ) out = m_voltPos;
    else if( out < m_voltNeg ) out = m_voltNeg;
    
    if (do_print)
            qDebug() << "lastOut " << m_lastOut << "out " << out << abs(out-m_lastOut)<< "<" << m_accuracy;

    if( fabs(out-m_lastOut) < m_accuracy )
    if( fabs(out-m_lastOut) < m_accuracy*100.0 )
    {
        m_firstStep = true;
        if (do_print)
            qDebug() << "first step" << m_firstStep ;
        return;
    }

    if( m_firstStep )                  // First step after a convergence
    {
        double dOut = -m_delta_out;           // Do a tiny step to se what happens
        if( vd>0 ) dOut = m_delta_out;
        
        out = m_lastOut + dOut;
        m_firstStep = false;
    }
    else
    {
        if( m_lastIn != vd ) // We problably are in a close loop configuration
        {
            double dIn  = fabs(m_lastIn-vd); // Input diff with last step
            
            // Guess next converging output:
            out = (m_lastOut*dIn + vd*m_delta_out)/(dIn + m_k);
            if (do_print)
                qDebug() << "--------> close loop" << "din" << dIn << "out" << out;
        }
        m_firstStep = true;
    }
    
    if     ( out >= m_voltPos ) out = m_voltPos;
    else if( out <= m_voltNeg ) out = m_voltNeg;
    
    if (do_print)
        qDebug()<< "lastOut " << m_lastOut << "out " << out  << "first step" << m_firstStep;
    
    m_lastIn  = vd;
    m_lastOut = out;
    
    m_ePin[2]->stampCurrent( out/cero_doub );
}

double eOpAmp::gain()                {return m_gain;}
void   eOpAmp::setGain( double gain ){m_gain = gain;}

bool eOpAmp::hasPowerPins()          {return m_powerPins;}
void eOpAmp::setPowerPins( bool set ){m_powerPins = set;}

ePin* eOpAmp::getEpin( QString pinName )
{
    ePin* pin = 0l;
    if     ( pinName == "inputInv")  pin = m_ePin[0];
    else if( pinName == "inputNinv") pin = m_ePin[1];
    else if( pinName == "output")    pin = m_ePin[2];
    else if( pinName == "powerPos")  pin = m_ePin[3];
    else if( pinName == "powerNeg")  pin = m_ePin[4];
    return pin;
}

void eOpAmp::initEpins()
{
    setNumEpins(5); 
    
    std::stringstream ss;
    ss << m_elmId << "-eSource";
    m_output = new eSource( ss.str(), m_ePin[2] );
    //m_output->setImp( 40 );
    m_output->setOut( true );
}
