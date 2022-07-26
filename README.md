# Forewords
A couple of years ago, I discovered SimulIDE and I found it very interesting for teaching electronics when using both simulation and real boards. Previously, I used a commercial software that worked fine with existing components. However, it was nearly impossible to easily add new components. Following the advices of arcachofo, I found that SimulIDE was a very good tool to add new components specific to my labs.
This repo tries to summarize how to customize SimulIDE for your personal needs.

But before modifying SimulIDE, I strongly recommend, to have look at the main SimulIDE site :
https://www.simulide.com/p/home.html and at the forum :
https://simulide.forumotion.com/
You will see that plenty of useful components have already been implemented.

This README recalls the main features of SimulIDE and then, shows how it was modified to be used in my electronic and sensors labs.

The last working version of the experimental executables of this SimulIDE customization can be found here :
https://enstabretagne-my.sharepoint.com/:f:/g/personal/benoit_zerr_ensta-bretagne_org/Ej3fQvS4dttKun4fZBVOtuMBkK3LiQk6xvruii33L92OFg?e=cDpFFb

# SimulIDE

## SimulIDE 0.3.10

Electronic Circuit Simulator


SimulIDE is a simple real time electronic circuit simulator.

It's intended for general purpose electronics and microcontroller simulation, supporting PIC, AVR and Arduino.

PIC simulation is provided by gpsim and avr simulation by simavr.

This is not an accurate simulator for circuit analisis, it aims to be the fast, simple and easy to use, so this means simple and not very accurate electronic models and limited features.

Intended for hobbist or students to learn and experiment with simple circuits.


SimulIDE also features a code Editor and Debugger for GcBasic, Arduino, PIC asm and AVR asm.
Editor/Debugger is still in it's firsts stages of development, with basic functionalities, but it is possible to write, compile and basic debugging with breakpoints, watch registers and global variables.


### Building SimulIDE:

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



### Running SimulIDE:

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


# Modifying SimulIDE
## Adding ENSTA Bretagne experimental components

### Adding new components
add pictures in ./src/icons/components/ :
 - ensta_experimental.png
 - led_ue22.png
 - sensor_hall.png
 - sensor_ldr_illumination.png
 - sensor_ldr_illumination_ue22.png
 - sensor_pt100_thermometer.png
 - sensor_strain_gauge.png

and declare this pictures in ./src/apllication.qrc
```xml
    <qresource prefix="/">
        <file alias="null.png">../src/icons/components/null.png</file>
        <!-- ...-->
        <file alias="sensor_ldr_illumination.png">../src/icons/components/sensor_ldr_illumination.png</file>
	    <file alias="sensor_pt100_thermometer.png">../src/icons/components/sensor_pt100_thermometer.png</file>
        <file alias="sensor_strain_gauge.png">../src/icons/components/sensor_strain_gauge.png</file>
        <file alias="sensor_ldr_illumination_ue22.png">../src/icons/components/sensor_ldr_illumination_ue22.png</file>
        <file alias="led_ue22.png">../src/icons/components/led_ue22.png</file>
        <file alias="ensta_experimental.png">../src/icons/components/ensta_experimental.png</file>
        <file alias="sensor_hall.png">../src/icons/components/sensor_hall.png</file>       
    </qresource>
```

add experimental sources in  ./src/gui/circuitwidget/components/sources/ :
 - rail_current.cpp
 - rail_current.h
 - sensor-hall-drv5055.cpp
 - sensor-hall-drv5055.h

add experimental passive components in  ./src/gui/circuitwidget/components/passive/ : 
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

add experimental outputs in  ./src/gui/circuitwidget/components/outputs/ : 
 - led_ue22.cpp
 - led_ue22.h

add experimental logix circuits in  ./src/gui/circuitwidget/components/logic/ : 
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

### Sharing information between componenets

In some cases, it is interseting to share informations between components. For example, a photoresistor sensor can measure both the lighting of a LED nearby and the environnment lighting.
THe photoresitive sensor must know the light produced by the LED. 
This has been tested by adding a sharing function that allows for the LED to give its illumination to the photresistor. Currently, it's very badly implemeented (just for test)

add sharing function for led and ldr in ./src 
 - sharing.cpp
 - sharing.h

and modify main programm (./src/mainwindow.cpp)  to add sharing
```c++
#include "sharing.h"

MainWindow* MainWindow::m_pSelf = 0l;
Sharing sharing = Sharing(); // create sharing space for coupling components
```

### Making minor changes in the existing code

put symetrical power supply as default for opamps
in ./src/simulator/elements/active/e-op_amp.cpp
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
in ./src/simulator/elements/logic/e-adc.cpp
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
change the light of leds (./src/gui/circuitwidget/components/outputs/ledbase.cpp)
```c++
/*
    color = QColor( m_bright, m_bright, overBight ); // Default = yellow

    if     ( m_ledColor == red )    color = QColor( m_bright,  m_bright/3, overBight );
    else if( m_ledColor == green )  color = QColor( overBight, m_bright,   m_bright*2/3 );
    else if( m_ledColor == blue )   color = QColor( overBight, m_bright/2, m_bright );
    else if( m_ledColor == orange ) color = QColor( m_bright,  m_bright*2/3, overBight );
    else if( m_ledColor == purple ) color = QColor( m_bright,  overBight,  m_bright*2/3 );
*/
int hue = 60; // Default = yellow
if     ( m_ledColor == red )  hue = 0;
else if( m_ledColor == green ) hue = 120;
else if( m_ledColor == blue ) hue = 210; //240;
else if( m_ledColor == orange ) hue = 60;
else if( m_ledColor == purple ) hue = 300;			        
int sat = 255; // Default = Maximum Saturation
float boost = 1.0;
if     ( m_ledColor == blue )  boost = 2.5;
else if( m_ledColor == orange ) boost = 2.0;
else if( m_ledColor == purple ) boost = 2.0;
int val = round(m_bright * boost);
if (val > 255) val = 255;
color.setHsv(hue,sat,val);
```

add comparator in mega2560 (./src/simavr/cores/sim_mega2560.c)
```c
void m2560_init(struct avr_t * avr)
{
	struct mcu_t * mcu = (struct mcu_t*)avr;
	
	avr_eeprom_init(avr, &mcu->eeprom);
    /* ... */
	avr_uart_init(avr, &mcu->uart3);
	avr_acomp_init(avr, &mcu->acomp); // try
	avr_adc_init(avr, &mcu->adc);
    /* ... */
```
