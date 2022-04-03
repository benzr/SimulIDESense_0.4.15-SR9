/****************************************************************************
** Meta object code from reading C++ file 'ldr.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/passive/ldr.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ldr.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Ldr_t {
    QByteArrayData data[6];
    char stringdata0[33];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Ldr_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Ldr_t qt_meta_stringdata_Ldr = {
    {
QT_MOC_LITERAL(0, 0, 3), // "Ldr"
QT_MOC_LITERAL(1, 4, 7), // "Min_Lux"
QT_MOC_LITERAL(2, 12, 7), // "Max_Lux"
QT_MOC_LITERAL(3, 20, 3), // "Lux"
QT_MOC_LITERAL(4, 24, 5), // "Gamma"
QT_MOC_LITERAL(5, 30, 2) // "R1"

    },
    "Ldr\0Min_Lux\0Max_Lux\0Lux\0Gamma\0R1"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Ldr[] = {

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
       1, QMetaType::Int, 0x00195003,
       2, QMetaType::Int, 0x00195003,
       3, QMetaType::Int, 0x00195003,
       4, QMetaType::Double, 0x00195103,
       5, QMetaType::Int, 0x00195103,

       0        // eod
};

void Ldr::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Ldr *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< int*>(_v) = _t->minVal(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->maxVal(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->getVal(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->gamma(); break;
        case 4: *reinterpret_cast< int*>(_v) = _t->r1(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Ldr *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setMinVal(*reinterpret_cast< int*>(_v)); break;
        case 1: _t->setMaxVal(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setVal(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setGamma(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setR1(*reinterpret_cast< int*>(_v)); break;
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

QT_INIT_METAOBJECT const QMetaObject Ldr::staticMetaObject = { {
    QMetaObject::SuperData::link<VarResBase::staticMetaObject>(),
    qt_meta_stringdata_Ldr.data,
    qt_meta_data_Ldr,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Ldr::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Ldr::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Ldr.stringdata0))
        return static_cast<void*>(this);
    return VarResBase::qt_metacast(_clname);
}

int Ldr::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = VarResBase::qt_metacall(_c, _id, _a);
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
