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

#ifndef SENSORLDRITEM_H
#define SENSORLDRITEM_H

#include "sensor.h"

class LibraryItem;

class MAINMODULE_EXPORT SensorLdr : public Sensor
{
  Q_OBJECT
  Q_PROPERTY( double  Tau READ getTau     WRITE setTau    DESIGNABLE true USER true )

 public:
    SensorLdr( QObject* parent, QString type, QString id );
    ~SensorLdr();
    static Component* construct_sensor( QObject* parent, QString type, QString id );
    static LibraryItem* libraryItem();

    void initialize();
    void updateStep();
    void paint( QPainter* p, const QStyleOptionGraphicsItem* option, QWidget* widget );    

    double sensorFunction (double sense);
    double resist();
    void setResist( double r );
    void setResistSlow( double r );
    void setUnit( QString un ); 

    void setTau(double tau) {m_tau = tau;}
    double getTau() {return m_tau;}

 private:
    uint64_t m_step;
    uint64_t m_last_step;
    double m_last_sense;
    double m_sensor_resist;
    double m_sensor_new_resist;
    double m_sensor_last_resist;
    double m_tau = 0.5;  
    double m_t0_tau = 0.0;
    double m_t_last;
    double r1 = 127410;
    double gamma = 0.8582;
    double m_dr;

    //eResistor *m_res_sense;

};

#endif
