/****************************************************************************
** Meta object code from reading C++ file 'sensor-hall-drv5055.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/sources/sensor-hall-drv5055.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'sensor-hall-drv5055.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SensorHallDrv5055_t {
    QByteArrayData data[16];
    char stringdata0[176];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SensorHallDrv5055_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SensorHallDrv5055_t qt_meta_stringdata_SensorHallDrv5055 = {
    {
QT_MOC_LITERAL(0, 0, 17), // "SensorHallDrv5055"
QT_MOC_LITERAL(1, 18, 12), // "senseChanged"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 3), // "val"
QT_MOC_LITERAL(4, 36, 5), // "Sense"
QT_MOC_LITERAL(5, 42, 10), // "SensorCode"
QT_MOC_LITERAL(6, 53, 11), // "Temperature"
QT_MOC_LITERAL(7, 65, 9), // "Noise_Out"
QT_MOC_LITERAL(8, 75, 8), // "Noise_Dt"
QT_MOC_LITERAL(9, 84, 17), // "Sensitivity_error"
QT_MOC_LITERAL(10, 102, 14), // "Quiescent_bias"
QT_MOC_LITERAL(11, 117, 9), // "Sense_min"
QT_MOC_LITERAL(12, 127, 9), // "Sense_max"
QT_MOC_LITERAL(13, 137, 10), // "Sense_step"
QT_MOC_LITERAL(14, 148, 13), // "Sensitivity5v"
QT_MOC_LITERAL(15, 162, 13) // "Sensitivity3v"

    },
    "SensorHallDrv5055\0senseChanged\0\0val\0"
    "Sense\0SensorCode\0Temperature\0Noise_Out\0"
    "Noise_Dt\0Sensitivity_error\0Quiescent_bias\0"
    "Sense_min\0Sense_max\0Sense_step\0"
    "Sensitivity5v\0Sensitivity3v"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SensorHallDrv5055[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
      12,   22, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   19,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,

 // properties: name, type, flags
       4, QMetaType::Double, 0x00195103,
       5, QMetaType::QString, 0x00195103,
       6, QMetaType::Double, 0x00195103,
       7, QMetaType::Double, 0x00195003,
       8, QMetaType::Double, 0x00195003,
       9, QMetaType::Double, 0x00195003,
      10, QMetaType::Double, 0x00195003,
      11, QMetaType::Double, 0x00195003,
      12, QMetaType::Double, 0x00195003,
      13, QMetaType::Double, 0x00195003,
      14, QMetaType::Double, 0x00195103,
      15, QMetaType::Double, 0x00195103,

       0        // eod
};

void SensorHallDrv5055::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SensorHallDrv5055 *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->senseChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<SensorHallDrv5055 *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< double*>(_v) = _t->getSense(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->getSensorCode(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->getTemperature(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->getNoiseOutput(); break;
        case 4: *reinterpret_cast< double*>(_v) = _t->getNoiseDt(); break;
        case 5: *reinterpret_cast< double*>(_v) = _t->getSensitivityError(); break;
        case 6: *reinterpret_cast< double*>(_v) = _t->getQuiescentBias(); break;
        case 7: *reinterpret_cast< double*>(_v) = _t->getSenseMin(); break;
        case 8: *reinterpret_cast< double*>(_v) = _t->getSenseMax(); break;
        case 9: *reinterpret_cast< double*>(_v) = _t->getSenseStep(); break;
        case 10: *reinterpret_cast< double*>(_v) = _t->getSensitivity5v(); break;
        case 11: *reinterpret_cast< double*>(_v) = _t->getSensitivity3v(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<SensorHallDrv5055 *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSense(*reinterpret_cast< double*>(_v)); break;
        case 1: _t->setSensorCode(*reinterpret_cast< QString*>(_v)); break;
        case 2: _t->setTemperature(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setNoiseOutput(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setNoiseDt(*reinterpret_cast< double*>(_v)); break;
        case 5: _t->setSensitivityError(*reinterpret_cast< double*>(_v)); break;
        case 6: _t->setQuiescentBias(*reinterpret_cast< double*>(_v)); break;
        case 7: _t->setSenseMin(*reinterpret_cast< double*>(_v)); break;
        case 8: _t->setSenseMax(*reinterpret_cast< double*>(_v)); break;
        case 9: _t->setSenseStep(*reinterpret_cast< double*>(_v)); break;
        case 10: _t->setSensitivity5v(*reinterpret_cast< double*>(_v)); break;
        case 11: _t->setSensitivity3v(*reinterpret_cast< double*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject SensorHallDrv5055::staticMetaObject = { {
    QMetaObject::SuperData::link<Component::staticMetaObject>(),
    qt_meta_stringdata_SensorHallDrv5055.data,
    qt_meta_data_SensorHallDrv5055,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SensorHallDrv5055::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SensorHallDrv5055::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SensorHallDrv5055.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "eSensorHallDrv5055"))
        return static_cast< eSensorHallDrv5055*>(this);
    return Component::qt_metacast(_clname);
}

int SensorHallDrv5055::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Component::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 12;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 12;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 12;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 12;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 12;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
