

BUILD_DIR = $$PWD

macx {
   QMAKE_MACOSX_DEPLOYMENT_TARGET = 11.0.1
}

include(../SimulIDE.pro)
