/***************************************************************************
 *   Copyright (C) 2019 by santiago González                               *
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

#ifndef DS1621_H
#define DS1621_H

#include "e-i2c.h"
#include "logic_sensor.h"
//#include "itemlibrary.h"


class MAINMODULE_EXPORT Ds1621 : public LogicSensor, public eI2C
{
    Q_OBJECT
    
    public:
        Ds1621( QObject* parent, QString type, QString id );
        ~Ds1621();
        
        static Component* construct( QObject* parent, QString type, QString id );
        static LibraryItem* libraryItem();

        void ComputeAddress();

        int cCode();
        void setCcode( int code );

        virtual void stamp();
        virtual void resetState();
        virtual void setVChanged();
        virtual void readByte();
        virtual void writeByte();
        virtual void startWrite();

        virtual void updateStep();
        //virtual void paint( QPainter* p, const QStyleOptionGraphicsItem* option, QWidget* widget );

        double sensorFunction ( double sense );

    protected:
    private:
        int m_cCode;
        bool m_cmd_access_config = false;
        int m_access_config;
        bool m_conversion = false;

        int temperature_msbyte;
        int temperature_lsbyte;
        int temperature_count;
        int temperature_slope;
        int temperature_reg ;
        int write_count; 

        bool continuous_mode;
        bool oneshot_mode;

        void temperature_to_registers ();

        uint64_t m_step;
        uint64_t m_last_step;
        double m_temperature;
        double m_new_temperature;
        double m_last_temperature;
        double m_tau = 0.001;
        double m_t0_tau = 0.0;

        int pin_sda;
        int pin_scl;
        int pin_sda_last = -99;
        int pin_scl_last = -99;
};

#endif

