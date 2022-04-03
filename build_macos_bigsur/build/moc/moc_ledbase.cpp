/****************************************************************************
** Meta object code from reading C++ file 'ledbase.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/outputs/ledbase.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ledbase.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_LedBase_t {
    QByteArrayData data[13];
    char stringdata0[100];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_LedBase_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_LedBase_t qt_meta_stringdata_LedBase = {
    {
QT_MOC_LITERAL(0, 0, 7), // "LedBase"
QT_MOC_LITERAL(1, 8, 5), // "Color"
QT_MOC_LITERAL(2, 14, 8), // "LedColor"
QT_MOC_LITERAL(3, 23, 9), // "Threshold"
QT_MOC_LITERAL(4, 33, 10), // "MaxCurrent"
QT_MOC_LITERAL(5, 44, 10), // "Resistance"
QT_MOC_LITERAL(6, 55, 8), // "Grounded"
QT_MOC_LITERAL(7, 64, 6), // "yellow"
QT_MOC_LITERAL(8, 71, 3), // "red"
QT_MOC_LITERAL(9, 75, 5), // "green"
QT_MOC_LITERAL(10, 81, 4), // "blue"
QT_MOC_LITERAL(11, 86, 6), // "orange"
QT_MOC_LITERAL(12, 93, 6) // "purple"

    },
    "LedBase\0Color\0LedColor\0Threshold\0"
    "MaxCurrent\0Resistance\0Grounded\0yellow\0"
    "red\0green\0blue\0orange\0purple"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_LedBase[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       5,   14, // properties
       1,   29, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags
       1, 0x80000000 | 2, 0x0019510b,
       3, QMetaType::Double, 0x00195103,
       4, QMetaType::Double, 0x00195103,
       5, QMetaType::Double, 0x00195003,
       6, QMetaType::Bool, 0x00195103,

 // enums: name, alias, flags, count, data
       2,    2, 0x0,    6,   34,

 // enum data: key, value
       7, uint(LedBase::yellow),
       8, uint(LedBase::red),
       9, uint(LedBase::green),
      10, uint(LedBase::blue),
      11, uint(LedBase::orange),
      12, uint(LedBase::purple),

       0        // eod
};

void LedBase::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<LedBase *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< LedColor*>(_v) = _t->color(); break;
        case 1: *reinterpret_cast< double*>(_v) = _t->threshold(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->maxCurrent(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->res(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->grounded(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<LedBase *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setColor(*reinterpret_cast< LedColor*>(_v)); break;
        case 1: _t->setThreshold(*reinterpret_cast< double*>(_v)); break;
        case 2: _t->setMaxCurrent(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setRes(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setGrounded(*reinterpret_cast< bool*>(_v)); break;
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

QT_INIT_METAOBJECT const QMetaObject LedBase::staticMetaObject = { {
    QMetaObject::SuperData::link<Component::staticMetaObject>(),
    qt_meta_stringdata_LedBase.data,
    qt_meta_data_LedBase,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *LedBase::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LedBase::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_LedBase.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "eLed"))
        return static_cast< eLed*>(this);
    return Component::qt_metacast(_clname);
}

int LedBase::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Component::qt_metacall(_c, _id, _a);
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
