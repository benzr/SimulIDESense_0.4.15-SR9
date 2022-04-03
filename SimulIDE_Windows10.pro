 ###########################################################################
 #   Copyright (C) 2012   by santiago González                             #
 #   santigoro@gmail.com                                                   #
 #                                                                         #
 #   This program is free software; you can redistribute it and/or modify  #
 #   it under the terms of the GNU General Public License as published by  #
 #   the Free Software Foundation; either version 3 of the License, or     #
 #   (at your option) any later version.                                   #
 #                                                                         #
 #   This program is distributed in the hope that it will be useful,       #
 #   but WITHOUT ANY WARRANTY; without even the implied warranty of        #
 #   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         #
 #   GNU General Public License for more details.                          #
 #                                                                         #
 #   You should have received a copy of the GNU General Public License     #
 #   along with this program; if not, see <http://www.gnu.org/licenses/>.  #
 #                                                                         #
 ###########################################################################


VERSION = "0.4.15"
RELEASE = "-SR1"

TEMPLATE = app

TARGET = simulide

QT += svg
QT += xml
QT += script
QT += widgets
QT += concurrent
QT += serialport
QT += multimedia widgets

PATHSRC=$$PWD
message("PATH SRC " $$PATHSRC)
message($$files($$PATHSRC/src/*.cpp))
SOURCES += \
    $$files($$PATHSRC/src/*.cpp) \
    $$files($$PATHSRC/src/gui/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/active/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/logic/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/mcu/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/meters/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/other/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/outputs/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/passive/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/sources/*.cpp) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/switches/*.cpp) \
    $$files($$PATHSRC/src/gui/memory/*.cpp) \
    $$files($$PATHSRC/src/gui/dataplotwidget/*.cpp) \
    $$files($$PATHSRC/src/gui/terminalwidget/*.cpp) \
    $$files($$PATHSRC/src/gui/QPropertyEditor/*.cpp) \
    $$files($$PATHSRC/src/gui/componentselector/*.cpp) \
    $$files($$PATHSRC/src/gui/filebrowser/*.cpp) \
    $$files($$PATHSRC/src/gui/editorwidget/*.cpp) \
    $$files($$PATHSRC/src/gui/editorwidget/findreplacedialog/*.cpp) \
    $$files($$PATHSRC/src/simulator/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/active/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/logic/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/outputs/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/passive/*.cpp) \
    $$files($$PATHSRC/src/simulator/elements/processors/*.cpp) \
    $$files($$PATHSRC/src/simavr/sim/*.c) \
    $$files($$PATHSRC/src/simavr/cores/*.c) \
    $$files($$PATHSRC/src/gpsim/*.cc) \
    $$files($$PATHSRC/src/gpsim/devices/*.cc) \
    $$files($$PATHSRC/src/gpsim/modules/*.cc) \
    $$files($$PATHSRC/src/gpsim/registers/*.cc)

HEADERS += \
    $$files($$PATHSRC/src/*.h) \
    $$files($$PATHSRC/src/gui/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/active/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/logic/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/mcu/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/meters/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/other/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/outputs/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/passive/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/sources/*.h) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/switches/*.h) \
    $$files($$PATHSRC/src/gui/memory/*.h) \
    $$files($$PATHSRC/src/gui/dataplotwidget/*.h) \
    $$files($$PATHSRC/src/gui/terminalwidget/*.h) \
    $$files($$PATHSRC/src/gui/QPropertyEditor/*.h) \
    $$files($$PATHSRC/src/gui/componentselector/*.h) \
    $$files($$PATHSRC/src/gui/filebrowser/*.h) \
    $$files($$PATHSRC/src/gui/editorwidget/*.h) \
    $$files($$PATHSRC/src/gui/editorwidget/findreplacedialog/*.h) \
    $$files($$PATHSRC/src/simulator/*.h) \
    $$files($$PATHSRC/src/simulator/elements/*.h) \
    $$files($$PATHSRC/src/simulator/elements/active/*.h) \
    $$files($$PATHSRC/src/simulator/elements/logic/*.h) \
    $$files($$PATHSRC/src/simulator/elements/outputs/*.h) \
    $$files($$PATHSRC/src/simulator/elements/passive/*.h) \
    $$files($$PATHSRC/src/simulator/elements/processors/*.h) \
    $$files($$PATHSRC/src/simavr/sim/*.h) \
    $$files($$PATHSRC/src/simavr/sim/avr/*.h ) \
    $$files($$PATHSRC/src/simavr/cores/*.h) \
    $$files($$PATHSRC/resources/data/*.xml) \
    $$files($$PATHSRC/src/gpsim/*.h) \
    $$files($$PATHSRC/src/gpsim/devices/*.h) \
    $$files($$PATHSRC/src/gpsim/modules/*.h) \
    $$files($$PATHSRC/src/gpsim/registers/*.h)

INCLUDEPATH += \
    $$files($$PATHSRC/src) \
    $$files($$PATHSRC/src/gui) \
    $$files($$PATHSRC/src/gui/circuitwidget) \
    $$files($$PATHSRC/src/gui/circuitwidget/components) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/active) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/logic) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/mcu) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/meters) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/other) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/outputs) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/passive) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/sources) \
    $$files($$PATHSRC/src/gui/circuitwidget/components/switches) \
    $$files($$PATHSRC/src/gui/memory) \
    $$files($$PATHSRC/src/gui/dataplotwidget) \
    $$files($$PATHSRC/src/gui/terminalwidget) \
    $$files($$PATHSRC/src/gui/QPropertyEditor) \
    $$files($$PATHSRC/src/gui/componentselector) \
    $$files($$PATHSRC/src/gui/filebrowser) \
    $$files($$PATHSRC/src/gui/editorwidget) \
    $$files($$PATHSRC/src/gui/editorwidget/findreplacedialog) \
    $$files($$PATHSRC/src/simulator) \
    $$files($$PATHSRC/src/simulator/elements) \
    $$files($$PATHSRC/src/simulator/elements/active) \
    $$files($$PATHSRC/src/simulator/elements/logic) \
    $$files($$PATHSRC/src/simulator/elements/outputs) \
    $$files($$PATHSRC/src/simulator/elements/passive) \
    $$files($$PATHSRC/src/simulator/elements/processors) \
    $$files($$PATHSRC/src/simavr) \
    $$files($$PATHSRC/src/simavr/sim) \
    $$files($$PATHSRC/src/simavr/sim/avr) \
    $$files($$PATHSRC/src/simavr/cores) \
    $$files($$PATHSRC/src/gpsim) \
    $$files($$PATHSRC/src/gpsim/devices) \
    $$files($$PATHSRC/src/gpsim/modules) \
    $$files($$PATHSRC/src/gpsim/registers)

TRANSLATIONS +=  \
    $$files($$PATHSRC/resources/translations/simulide.ts) \
    $$files($$PATHSRC/resources/translations/simulide_cz.ts) \
    $$files($$PATHSRC/resources/translations/simulide_de.ts) \
    $$files($$PATHSRC/resources/translations/simulide_en.ts) \
    $$files($$PATHSRC/resources/translations/simulide_es.ts) \
    $$files($$PATHSRC/resources/translations/simulide_fr.ts) \
    $$files($$PATHSRC/resources/translations/simulide_pt_BR.ts) \
    $$files($$PATHSRC/resources/translations/simulide_ru.ts) \
    $$files($$PATHSRC/resources/translations/simulide_nl.ts) \
    $$files($$PATHSRC/resources/translations/simulide_it.ts) \
    $$files($$PATHSRC/resources/translations/simulide_tr.ts)

FORMS +=   \
    $$files($$PATHSRC/src/gui/*.ui) \
    $$files($$PATHSRC/src/gui/memory/*.ui) \
    $$files($$PATHSRC/src/gui/dataplotwidget/*.ui)

RESOURCES = $$files($$PATHSRC/src/application.qrc)

QMAKE_CXXFLAGS += -Wno-unused-parameter
QMAKE_CXXFLAGS += -Wno-missing-field-initializers
QMAKE_CXXFLAGS += -Wno-implicit-fallthrough
QMAKE_CXXFLAGS -= -fPIC
QMAKE_CXXFLAGS += -fno-pic

QMAKE_CFLAGS += --std=gnu11
QMAKE_CFLAGS += -Wno-unused-result
QMAKE_CFLAGS += -Wno-unused-parameter
QMAKE_CFLAGS += -Wno-missing-field-initializers
QMAKE_CFLAGS += -Wno-implicit-function-declaration
QMAKE_CFLAGS += -Wno-implicit-fallthrough
QMAKE_CFLAGS += -Wno-int-conversion
QMAKE_CFLAGS += -Wno-sign-compare
QMAKE_CFLAGS += -O2
QMAKE_CFLAGS -= -fPIC
QMAKE_CFLAGS += -fno-pic
QMAKE_CFLAGS_DEBUG -= -O
QMAKE_CFLAGS_DEBUG -= -O1
QMAKE_CFLAGS_DEBUG -= -O2
QMAKE_CFLAGS_DEBUG -= -O3
QMAKE_CFLAGS_DEBUG += -O0



win32 {
    OS = Windows
    #INCLUDEPATH += deps/libelf \
    #               deps
    QMAKE_LIBS += -lwsock32
    #LIBS +=  deps/libelf.a
    #LIBS +=  deps/libglibc_win.a
    LIBS += $$files($$PATHSRC/resources/bin/libglibc_win.a)
    RC_ICONS += $$files($$PATHSRC/src/icons/simulide.ico)
}

CONFIG += qt 
CONFIG += warn_on
CONFIG += no_qml_debug
#CONFIG *= c++11
CONFIG *= gnu11

#BUILD_DATE = $$system(date +\"\\\"%d-%m-%y\\\"\")
#BUILD_DATE = $$system("date /T")
BUILD_DATE = "2021-05-12"
message ( "Build date" $$BUILD_DATE)
DEFINES += MAINMODULE_EXPORT=
DEFINES += APP_VERSION=\\\"$$VERSION$$RELEASE\\\"
DEFINES += BUILDDATE=\\\"$$BUILD_DATE\\\"


TARGET_NAME   = SimulIDE_$$VERSION$$RELEASE$$
TARGET_PREFIX = $$BUILD_DIR/executables/$$TARGET_NAME

OBJECTS_DIR *= $$OUT_PWD/build/objects
MOC_DIR     *= $$OUT_PWD/build/moc
INCLUDEPATH += $$MOC_DIR

runLrelease.commands = lrelease $$files($$PATHSRC/resources/translations/*.ts) ; 
QMAKE_EXTRA_TARGETS += runLrelease
POST_TARGETDEPS     += runLrelease

win32 {
    DESTDIR = $$TARGET_PREFIX/bin 
    mkpath( $$TARGET_PREFIX/bin )
    message ("mkpath $$TARGET_PREFIX/bin")
    copy2dest.commands = \
        $(MKDIR)    $$TARGET_PREFIX/share/simulide/data ; \
        $(MKDIR)    $$TARGET_PREFIX/share/simulide/examples ; \
        $(MKDIR)    $$TARGET_PREFIX/share/simulide/translations ; \
        $(COPY_DIR) $$files($$PATHSRC/resources/data)              $$TARGET_PREFIX/share/simulide ; \
        $(COPY_DIR) $$files($$PATHSRC/resources/examples)          $$TARGET_PREFIX/share/simulide ; \
        $(COPY_DIR) $$files($$PATHSRC/resources/icons)             $$TARGET_PREFIX/share ; \
        #$(MOVE)     $$files($$PATHSRC/resources/translations/*.qm)  $$TARGET_PREFIX/share/simulide/translations ;
        mv -t $$TARGET_PREFIX/share/simulide/translations  $$PATHSRC/resources/translations/*.qm  ;
}

QMAKE_EXTRA_TARGETS += copy2dest
POST_TARGETDEPS     += copy2dest


message( "-----------------------------------")
message( "    "                               )
message( "    "$$TARGET_NAME for $$OS         )
message( "    "                               )
message( "          Qt version: "$$QT_VERSION )
message( "    "                               )
message( "    Destination Folder:"            )
message( $$TARGET_PREFIX                      )
message( "-----------------------------------")

