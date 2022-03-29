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

#ifndef SENSORLDR_UE12_ITEM_H
#define SENSORLDR_UE12_ITEM_H

#include "sensor.h"
#include <random>

class LibraryItem;

class MAINMODULE_EXPORT SensorLdrUe12 : public Sensor
{
  Q_OBJECT
  Q_PROPERTY( double Std READ stdLdr WRITE setStdLdr DESIGNABLE true USER true )
  Q_PROPERTY( double Bias READ biasLdr WRITE setBiasLdr DESIGNABLE true USER true )
  Q_PROPERTY( double  Tau READ getTau     WRITE setTau    DESIGNABLE true USER true )
  Q_PROPERTY( double  Dt_Noise READ getDtNoise WRITE setDtNoise  DESIGNABLE true USER true )

 public:
    SensorLdrUe12( QObject* parent, QString type, QString id );
    ~SensorLdrUe12();
    static Component* construct_sensor( QObject* parent, QString type, QString id );
    static LibraryItem* libraryItem();

    double stdLdr() { return m_std; }
    void setStdLdr( double std0 );
    double biasLdr() { return m_bias; }
    void setBiasLdr( double bias0 );
    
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
    void setDtNoise(double dt_noise) {m_time_delta = dt_noise;}
    double getDtNoise() {return m_time_delta;}

 private:
    uint64_t m_step;
    uint64_t m_last_step;
    double m_last_sense;
    double m_sensor_init_resist;
    double m_sensor_resist;
    double m_sensor_new_resist;
    double m_sensor_last_resist;
    double m_tau = 0.5;  
    double m_t0_tau = 0.0;
    double m_t_last;
    double m_dr;
    double r1 = 127410;
    double gamma = 0.8582;
    double m_std;
    double m_bias;
    double m_time_change;
    double m_time_delta = 1.0;
    double m_r_prec = 0.0;
    std::default_random_engine m_generator;
    std::normal_distribution<double> m_distribution;
    //bool m_init_step = false;
    //eResistor *m_res_sense;

};

#endif
