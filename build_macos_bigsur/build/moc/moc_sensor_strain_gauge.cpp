/****************************************************************************
** Meta object code from reading C++ file 'sensor_strain_gauge.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/passive/sensor_strain_gauge.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'sensor_strain_gauge.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SensorStrainGauge_t {
    QByteArrayData data[6];
    char stringdata0[75];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SensorStrainGauge_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SensorStrainGauge_t qt_meta_stringdata_SensorStrainGauge = {
    {
QT_MOC_LITERAL(0, 0, 17), // "SensorStrainGauge"
QT_MOC_LITERAL(1, 18, 21), // "Reference_Temperature"
QT_MOC_LITERAL(2, 40, 11), // "Temperature"
QT_MOC_LITERAL(3, 52, 3), // "Tau"
QT_MOC_LITERAL(4, 56, 9), // "Std_Noise"
QT_MOC_LITERAL(5, 66, 8) // "Dt_Noise"

    },
    "SensorStrainGauge\0Reference_Temperature\0"
    "Temperature\0Tau\0Std_Noise\0Dt_Noise"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SensorStrainGauge[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       5,   14, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags
       1, QMetaType::Double, 0x00195003,
       2, QMetaType::Double, 0x00195103,
       3, QMetaType::Double, 0x00195103,
       4, QMetaType::Double, 0x00195003,
       5, QMetaType::Double, 0x00195003,

       0        // eod
};

void SensorStrainGauge::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<SensorStrainGauge *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< double*>(_v) = _t->getReferenceTemperature(); break;
        case 1: *reinterpret_cast< double*>(_v) = _t->getTemperature(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->getTau(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->getStdNoise(); break;
        case 4: *reinterpret_cast< double*>(_v) = _t->getDtNoise(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<SensorStrainGauge *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setReferenceTemperature(*reinterpret_cast< double*>(_v)); break;
        case 1: _t->setTemperature(*reinterpret_cast< double*>(_v)); break;
        case 2: _t->setTau(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setStdNoise(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setDtNoise(*reinterpret_cast< double*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject SensorStrainGauge::staticMetaObject = { {
    QMetaObject::SuperData::link<Sensor::staticMetaObject>(),
    qt_meta_stringdata_SensorStrainGauge.data,
    qt_meta_data_SensorStrainGauge,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SensorStrainGauge::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SensorStrainGauge::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SensorStrainGauge.stringdata0))
        return static_cast<void*>(this);
    return Sensor::qt_metacast(_clname);
}

int SensorStrainGauge::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Sensor::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    
#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 5;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
