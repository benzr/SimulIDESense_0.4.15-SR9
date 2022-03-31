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

    #include "ds1621.h"
    #include "circuit.h"
    #include "pin.h"
    #include "simulator.h"
    #include "logic_sensor.h"

    static const char* Ds1621_properties[] = {
        QT_TRANSLATE_NOOP("App::Property","Color")
    };


    Component* Ds1621::construct( QObject* parent, QString type, QString id )
    {
        return new Ds1621( parent, type, id );
    }

    LibraryItem* Ds1621::libraryItem()
    {
        return new LibraryItem(
            tr( "Ds1621 I2C Temperature" ),
            tr( "Experimental Ensta Bretagne" ),
            "sensor_ldr_illumination_ue22.png",
            "Ds1621",
            Ds1621::construct );
    }

    Ds1621::Ds1621( QObject* parent, QString type, QString id )
        : LogicSensor ( parent, type, id )
        , eI2C( id.toStdString() )
    {
        Q_UNUSED( Ds1621_properties );

        m_width  = 4;
        m_height = 4;

        QStringList pinList;                              // Create Pin List

        pinList // Inputs:
                << "IL01 SDA"//type: Input, side: Left, pos: 01, label: "SDA"
                << "IL03 SCL"
                << "IR01 A0"
                << "IR02 A1"
                << "IR03 A2"
                // Outputs:
                << "OL02 Tout"
                ;
        init( pinList );                   // Create Pins Defined in pinList

        eLogicDevice::createInput( m_inPin[0] );                // Input SDA
        eLogicDevice::createClockPin( m_inPin[1] );             // Input SCL

        eLogicDevice::createInput( m_inPin[2] );                 // Input A0
        eLogicDevice::createInput( m_inPin[3] );                 // Input A1
        eLogicDevice::createInput( m_inPin[4] );                 // Input A2

        // define the units and reset the sensor
        double min = -20.0;
        double max =  70.0;
        double step =  0.1;
        setSenseVariation (min, max, step);
        m_sense_unit = "°C";
        m_unit = " ";
        m_temperature = 20;
        setSense (m_temperature);  // start at 0 °C
        updateSenseDial();

        temperature_msbyte = 0;
        temperature_lsbyte = 0;
        temperature_count = 0;
        temperature_slope = 0;
        temperature_reg = -1;
        write_count = 0; 

        continuous_mode = false;
        oneshot_mode = false;

        m_proxy->setPos( QPoint( -25, 18) ); // set dial position

        // define the positions of all the labels
        m_idLabel->setPos(-12,24);
        setLabelPos(-18,-30, 0);
        setSenseLabelPos(4, 25, 0);
        setValLabelPos(-16, 40, 0);

        // display or not the labels
        setShowId( true );
        setShowSense ( true );
        setShowVal( true );

        // add the component in the simulation
        Simulator::self()->addToUpdateList( this );

        m_cCode = 0b01001000;  // 0x98 >> 1  : I2C Addr

        temperature_to_registers ();

        resetState(); /// init I2C
    }

    Ds1621::~Ds1621(){}

    void Ds1621::updateStep()
    {
        if(m_dial_changed) {
        m_t0_tau = (double) (Simulator::self()->step())/1e6;
        m_last_temperature = m_temperature;
        m_dial_changed = false;
        }
        m_step = Simulator::self()->step();
        double t = (double) m_step/1e6;
        double dt_step = m_step - m_last_step;
        double dt = t - m_t0_tau;

        
        if (dt > 0) {
            m_new_temperature = sensorFunction (m_sense_value);
            double dr = m_new_temperature - m_last_temperature;
            m_temperature = m_last_temperature + dr * (1.0 -exp(-dt/m_tau));
            if ((dt_step/1000) >= 200) {
                temperature_to_registers ();
                //qDebug() << "Ds1621::Ds1621 temperature" << dt_step/1000 <<  dt << m_temperature;
                m_last_step = m_step;
                updateSenseDial();
            }
        }
    }

    double Ds1621::sensorFunction (double sense)
    {
    m_temperature = sense*m_sense_unitMult;
    return m_temperature;
    }

    void Ds1621::ComputeAddress()
    {
        bool A0 = eLogicDevice::getInputState( 1 );
        bool A1 = eLogicDevice::getInputState( 2 );
        bool A2 = eLogicDevice::getInputState( 3 );

        int  address = m_cCode;
        if( A0 ) address += 1;
        if( A1 ) address += 2;
        if( A2 ) address += 4;

        m_address = address;
    }

    void Ds1621::stamp()                     // Called at Simulation Start
    {
        eI2C::stamp();

        for( int i=2; i<5; i++ )                  // Initialize address pins
        {
            eNode* enode =  m_inPin[i]->getEnode();
            if( enode ) enode->addToChangedFast( this );
        }
    }


    void Ds1621::resetState()
    {
        eI2C::resetState();
    }


    void Ds1621::setVChanged()             // Some Pin Changed State, Manage it
    {
        ComputeAddress(); // if A0,A1 or A2 have changed

        eI2C::setVChanged();                               // Run I2C Engine

        
        pin_sda = eLogicDevice::getInputState(0);
        pin_scl = eLogicDevice::getClockState();
        if ((pin_sda != pin_sda_last) || (pin_scl != pin_scl_last)) 
            //qDebug() <<"Ds1621::setVChanged state" << m_state <<"addr"<<m_address<<pin_scl<<pin_sda<<QString::number(m_txReg,16)<<QString::number(m_rxReg,16);
        pin_sda_last = pin_sda;
        pin_scl_last = pin_scl;

        /*if( m_state == I2C_STARTED )
        {
            if( m_size > 256 ) m_phase = 0;
            else               m_phase = 1;
        }*/

        //if( m_state == I2C_STOPPED ) m_phase = 3;
    }

    void Ds1621::readByte() // read commands from I2C
    {
        int value = m_rxReg;
        printf("Ds1621::readByte value %X\n",value);
        write_count = 1; // default one byte read
        if (m_cmd_access_config) {
            m_access_config = value;
            //printf("Ds1621::readByte access config = %2.2X\n",m_access_config);
            m_cmd_access_config = false;
            continuous_mode = false;
            oneshot_mode = false;
            if (m_access_config == 2) {
                continuous_mode = true;
            }
            else if (m_access_config == 3) {
                oneshot_mode = true;
            }
        }
        else if (value == 0xAC) {
            //printf("Ds1621::readByte set access config %2.2X\n",value);
            m_cmd_access_config = true;
        }
        else if (value == 0xEE) {
            //printf("Ds1621::readByte start temperature conversion %2.2X\n",value);
            m_conversion = true;
        }
        else if (value == 0x22) {
            //printf("Ds1621::readByte stop temperature conversion %2.2X\n",value);
            m_conversion = false;
        }
        else if (value == 0xAA) {
            //printf("Ds1621::readByte send temperature on 2 bytes  %2.2X\n",value);
            temperature_reg = 0xAA;
            write_count = 2;  // 2 : 1 for debug
        }
        else if (value == 0xAB) {  // this 0xAB mode is for debug only (when 0xAA mode with 2 bytes does not work)
            //printf("Ds1621::readByte send debug ls temperature count on 1 byte %2.2X\n",value);
            temperature_reg = 0xAB;
        }
        else if (value == 0xA8) {
            //printf("Ds1621::readByte send HR temperature count on 1 byte %2.2X\n",value);
            temperature_reg = 0xA8;
        }
        else if (value == 0xA9) {
            //printf("Ds1621::readByte send HR temperature slope on 1 byte %2.2X\n",value);
            temperature_reg = 0xA9;
        }
        else {
            printf("Ds1621::readByte , non decoded %X\n",value);
        }
        eI2C::readByte();
    }


    void Ds1621::writeByte() // Read from RAM
    {
        m_txReg = 0;
        if (write_count > 0) {
        if (temperature_reg == 0xAA) {
            if (write_count == 2) {
            m_txReg = temperature_msbyte;
            write_count --;
            }
            else if (write_count == 1) {
                m_txReg = temperature_lsbyte;
                //m_txReg = temperature_msbyte; // for debug
                write_count --;
            }     
        }
        else if ((temperature_reg == 0xAB) && (write_count == 1)){
            m_txReg = temperature_lsbyte; // for debug
            write_count --;
        }
        else if ((temperature_reg == 0xA8) && (write_count == 1)){
            m_txReg = temperature_count;
            write_count --;
        }
        else if ((temperature_reg == 0xA9) && (write_count == 1)){
            m_txReg = temperature_slope;
            write_count --;
        }
        printf ("Ds1621::writeByte %2X (%d,%2X) %d %d\n",temperature_reg,m_txReg,m_txReg,m_state,write_count);
        eI2C::writeByte();    
        }
        /*
        m_txReg = 0x45;
        m_txReg |= (0x23 << 8);
        //qDebug()<<"Ds1621::writeByte"<<m_txReg;
        eI2C::writeByte(); 
        */
    }
    void Ds1621::startWrite() 
    {
        //qDebug() << "Ds1621::startWrite";
    }

    /*
    void Ds1621::paint( QPainter* p, const QStyleOptionGraphicsItem* option, QWidget* widget )
    {
        QPen pen( Qt::black, 1, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin );
        p->setPen( pen );
        
        p->setBrush( QColor(50, 70, 100) );
    }
    */


    int Ds1621::cCode()
    {
        return m_cCode;
    }

    void Ds1621::setCcode( int code )
    {
        m_cCode = code;
    }

    void Ds1621::temperature_to_registers ()
    {
        if (m_conversion) {
        if ((continuous_mode) || (oneshot_mode)) {
        int temperature_lr2;
        temperature_lr2 = int(m_temperature*2);
        int temperature_lr = m_temperature;
        if (m_temperature < 0) temperature_lr = m_temperature-0.5;
        printf ("%f %d %d\n",m_temperature,temperature_lr2,temperature_lr);
        int msbyte = temperature_lr;
        if (msbyte<0)
            msbyte += 256;
        int lsbyte = 128*(temperature_lr2%2);
        if (lsbyte<0)
            lsbyte = -lsbyte;
        int slope=16;
        int count = slope*(0.75+temperature_lr-m_temperature);
        printf ("%d %d %d %d\n",msbyte,lsbyte,count,slope);
        temperature_msbyte = msbyte;
        temperature_lsbyte = lsbyte;
        temperature_slope = slope;
        temperature_count = count;
        qDebug()<<"Ds1621::temperature_to_registers"<<m_temperature<<temperature_lr<<temperature_msbyte<<temperature_lsbyte
                <<temperature_count<<temperature_slope;
        //temperature_msbyte = 0x8075;
        //temperature_lsbyte = 0x40;
        oneshot_mode = false;
        }
        }

    }

    #include "moc_ds1621.cpp"
