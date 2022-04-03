/****************************************************************************
** Meta object code from reading C++ file 'logic_sensor.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/logic/logic_sensor.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'logic_sensor.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_LogicSensor_t {
    QByteArrayData data[9];
    char stringdata0[78];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_LogicSensor_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_LogicSensor_t qt_meta_stringdata_LogicSensor = {
    {
QT_MOC_LITERAL(0, 0, 11), // "LogicSensor"
QT_MOC_LITERAL(1, 12, 12), // "senseChanged"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 3), // "val"
QT_MOC_LITERAL(4, 30, 5), // "Sense"
QT_MOC_LITERAL(5, 36, 10), // "Show_sense"
QT_MOC_LITERAL(6, 47, 9), // "Sense_min"
QT_MOC_LITERAL(7, 57, 9), // "Sense_max"
QT_MOC_LITERAL(8, 67, 10) // "Sense_step"

    },
    "LogicSensor\0senseChanged\0\0val\0Sense\0"
    "Show_sense\0Sense_min\0Sense_max\0"
    "Sense_step"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_LogicSensor[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       5,   22, // properties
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
       5, QMetaType::Bool, 0x00195003,
       6, QMetaType::Double, 0x00195003,
       7, QMetaType::Double, 0x00195003,
       8, QMetaType::Double, 0x00195003,

       0        // eod
};

void LogicSensor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<LogicSensor *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->senseChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<LogicSensor *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< double*>(_v) = _t->getSense(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->showSense(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->getSenseMin(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->getSenseMax(); break;
        case 4: *reinterpret_cast< double*>(_v) = _t->getSenseStep(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<LogicSensor *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSense(*reinterpret_cast< double*>(_v)); break;
        case 1: _t->setShowSense(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setSenseMin(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setSenseMax(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setSenseStep(*reinterpret_cast< double*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject LogicSensor::staticMetaObject = { {
    QMetaObject::SuperData::link<LogicComponent::staticMetaObject>(),
    qt_meta_stringdata_LogicSensor.data,
    qt_meta_data_LogicSensor,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *LogicSensor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LogicSensor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_LogicSensor.stringdata0))
        return static_cast<void*>(this);
    return LogicComponent::qt_metacast(_clname);
}

int LogicSensor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LogicComponent::qt_metacall(_c, _id, _a);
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
struct qt_meta_stringdata_LabelLogicSense_t {
    QByteArrayData data[12];
    char stringdata0[92];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_LabelLogicSense_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_LabelLogicSense_t qt_meta_stringdata_LabelLogicSense = {
    {
QT_MOC_LITERAL(0, 0, 15), // "LabelLogicSense"
QT_MOC_LITERAL(1, 16, 8), // "rotateCW"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 9), // "rotateCCW"
QT_MOC_LITERAL(4, 36, 9), // "rotate180"
QT_MOC_LITERAL(5, 46, 6), // "H_flip"
QT_MOC_LITERAL(6, 53, 2), // "hf"
QT_MOC_LITERAL(7, 56, 6), // "V_flip"
QT_MOC_LITERAL(8, 63, 2), // "vf"
QT_MOC_LITERAL(9, 66, 14), // "updateGeometry"
QT_MOC_LITERAL(10, 81, 6), // "setRot"
QT_MOC_LITERAL(11, 88, 3) // "rot"

    },
    "LabelLogicSense\0rotateCW\0\0rotateCCW\0"
    "rotate180\0H_flip\0hf\0V_flip\0vf\0"
    "updateGeometry\0setRot\0rot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_LabelLogicSense[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   54,    2, 0x0a /* Public */,
       3,    0,   55,    2, 0x0a /* Public */,
       4,    0,   56,    2, 0x0a /* Public */,
       5,    1,   57,    2, 0x0a /* Public */,
       7,    1,   60,    2, 0x0a /* Public */,
       9,    3,   63,    2, 0x0a /* Public */,
      10,    1,   70,    2, 0x0a /* Public */,
      11,    0,   73,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void, QMetaType::Int,    8,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int,    2,    2,    2,
    QMetaType::Void, QMetaType::Double,   11,
    QMetaType::Double,

       0        // eod
};

void LabelLogicSense::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<LabelLogicSense *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->rotateCW(); break;
        case 1: _t->rotateCCW(); break;
        case 2: _t->rotate180(); break;
        case 3: _t->H_flip((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->V_flip((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->updateGeometry((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 6: _t->setRot((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 7: { double _r = _t->rot();
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject LabelLogicSense::staticMetaObject = { {
    QMetaObject::SuperData::link<QGraphicsTextItem::staticMetaObject>(),
    qt_meta_stringdata_LabelLogicSense.data,
    qt_meta_data_LabelLogicSense,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *LabelLogicSense::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LabelLogicSense::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_LabelLogicSense.stringdata0))
        return static_cast<void*>(this);
    return QGraphicsTextItem::qt_metacast(_clname);
}

int LabelLogicSense::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGraphicsTextItem::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
