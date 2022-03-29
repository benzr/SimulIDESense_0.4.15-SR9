# SimulIDE 0.3.10

Electronic Circuit Simulator


SimulIDE is a simple real time electronic circuit simulator.

It's intended for general purpose electronics and microcontroller simulation, supporting PIC, AVR and Arduino.

PIC simulation is provided by gpsim and avr simulation by simavr.

This is not an accurate simulator for circuit analisis, it aims to be the fast, simple and easy to use, so this means simple and not very accurate electronic models and limited features.

Intended for hobbist or students to learn and experiment with simple circuits.


SimulIDE also features a code Editor and Debugger for GcBasic, Arduino, PIC asm and AVR asm.
Editor/Debugger is still in it's firsts stages of development, with basic functionalities, but it is possible to write, compile and basic debugging with breakpoints, watch registers and global variables.


## Building SimulIDE:

Build dependencies:

 - Qt5 dev packages
 - Qt5Core
 - Qt5Gui
 - Qt5Xml
 - Qt5Widgets
 - Qt5Concurrent
 - Qt5svg dev
 - Qt5 Multimedia dev
 - Qt5 Serialport dev
 - Qt5 Script
 - Qt5 qmake
 - libelf dev
 - gcc-avr
 - avr-libc

 
Once installed go to build_XX folder, then:

```
$ qmake
$ make
```

In folder build_XX/release/SimulIDE_x.x.x you will find executable and all files needed to run SimulIDE.



## Running SimulIDE:

Run time dependencies:

 - Qt5Core
 - Qt5Gui
 - Qt5Xml
 - Qt5svg
 - Qt5Widgets
 - Qt5Concurrent
 - Qt5 Multimedia
 - Qt5 Multimedia Plugins
 - Qt5 Serialport
 - Qt5 Script
 - libelf


SimuliDE executable is in bin folder.
No need for installation, place SimulIDE folder wherever you want and run the executable.


## Adding ENSTA Bretagne experimental stuff

add pictures in ./src/icons/components/ :
 - ensta_experimental.png
 - led_ue22.png
 - sensor_hall.png
 - sensor_ldr_illumination.png
 - sensor_ldr_illumination_ue22.png
 - sensor_pt100_thermometer.png
 - sensor_strain_gauge.png

add experimental sources gui codes in  ./src/gui/circuitwidget/components/sources/ :
 - rail_current.cpp
 - rail_current.h
 - sensor-hall-drv5055.cpp
 - sensor-hall-drv5055.h

add experimental passive gui codes in  ./src/gui/circuitwidget/components/passive/ : 
 - sensor.cpp
 - sensor.h
 - sensor_ldr.cpp
 - sensor_ldr.h
 - sensor_ldr_ue12.cpp
 - sensor_ldr_ue12.h
 - sensor_ldr_ue22.cpp
 - sensor_ldr_ue22.h
 - sensor_pt100.cpp
 - sensor_pt100.h
 - sensor_strain_gauge.cpp
 - sensor_strain_gauge.h

add experimental outputs gui codes in  ./src/gui/circuitwidget/components/outputs/ : 
 - led_ue22.cpp
 - led_ue22.h

add experimental outputs gui codes in  ./src/gui/circuitwidget/components/logic/ : 
 - ds1621.cpp
 - ds1621.h
 - logic_sensor.cpp
 - logic_sensor.h

add simulation components in ./src/simulator/elements/passive/
 - e-sensor-hall-drv5055.cpp
 - e-sensor-hall-drv5055.h

update ./src/gui/circuitwidget/itemlibrary.cpp by adding :

```c++
// experimental ENSTA Bretagne
#include "ds1621.h"
#include "led_ue22.h"
#include "rail_current.h"
#include "sensor_ldr.h"
#include "sensor_ldr_ue22.h"  // Arduino
#include "sensor_ldr_ue12.h"  // Sensor Lab4
#include "sensor_pt100.h"
#include "sensor_strain_gauge.h"
#include "sensor-hall-drv5055.h"
```

add the end of ItemLibrary::loadItems() add the experimental items
```c++
void ItemLibrary::loadItems()
{
    m_items.clear();
    // ....
    // ....
    // Experimental ENSTA Bretagne
    addItem( new LibraryItem( tr("Experimental Ensta Bretagne"),tr("Other"), "ensta_experimental.png","", 0l ) );
    addItem( RailCurrent::libraryItem() );
    addItem( SensorLdr::libraryItem() );
    addItem( SensorLdrUe12::libraryItem() );
    addItem( SensorPt100::libraryItem() );
    addItem( SensorStrainGauge::libraryItem() );
    addItem( Ds1621::libraryItem() );
    addItem( LedUe22::libraryItem() );
    addItem( SensorLdrUe22::libraryItem() );
    addItem( SensorHallDrv5055::libraryItem() );
}
```

put symetrical power supply as default for opamps
in
```c++
eOpAmp::eOpAmp( std::string id )
      : eElement( id )
{
    m_ePin.resize(5);

    m_gain = 1000;
    m_voltPosDef = 15; // 5;
    m_voltNegDef = -15; // 0;
    
    resetState();
}
```

set voltage limit in ADC
in 
```c++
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
```

add sharing stuff for led and ldr communication in ./src 
 - sharing.cpp
 - sharing.h

and modify main programm (./src/mainwindow.cpp)  to add sharing
```c++
#include "sharing.h"

MainWindow* MainWindow::m_pSelf = 0l;
Sharing sharing = Sharing(); // create sharing space for coupling components
```