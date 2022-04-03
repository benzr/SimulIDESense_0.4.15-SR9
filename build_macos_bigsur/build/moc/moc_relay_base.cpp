/****************************************************************************
** Meta object code from reading C++ file 'relay_base.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/switches/relay_base.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'relay_base.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_RelayBase_t {
    QByteArrayData data[6];
    char stringdata0[39];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RelayBase_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RelayBase_t qt_meta_stringdata_RelayBase = {
    {
QT_MOC_LITERAL(0, 0, 9), // "RelayBase"
QT_MOC_LITERAL(1, 10, 2), // "DT"
QT_MOC_LITERAL(2, 13, 5), // "Rcoil"
QT_MOC_LITERAL(3, 19, 3), // "IOn"
QT_MOC_LITERAL(4, 23, 4), // "IOff"
QT_MOC_LITERAL(5, 28, 10) // "Inductance"

    },
    "RelayBase\0DT\0Rcoil\0IOn\0IOff\0Inductance"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RelayBase[] = {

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
       1, QMetaType::Bool, 0x00195003,
       2, QMetaType::Double, 0x00195003,
       3, QMetaType::Double, 0x00195003,
       4, QMetaType::Double, 0x00195003,
       5, QMetaType::Double, 0x00195003,

       0        // eod
};

void RelayBase::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<RelayBase *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->dt(); break;
        case 1: *reinterpret_cast< double*>(_v) = _t->rCoil(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->iTrig(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->iRel(); break;
        case 4: *reinterpret_cast< double*>(_v) = _t->induc(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<RelayBase *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setDt(*reinterpret_cast< bool*>(_v)); break;
        case 1: _t->setRCoil(*reinterpret_cast< double*>(_v)); break;
        case 2: _t->setITrig(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setIRel(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setInduc(*reinterpret_cast< double*>(_v)); break;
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

QT_INIT_METAOBJECT const QMetaObject RelayBase::staticMetaObject = { {
    QMetaObject::SuperData::link<MechContact::staticMetaObject>(),
    qt_meta_stringdata_RelayBase.data,
    qt_meta_data_RelayBase,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RelayBase::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RelayBase::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RelayBase.stringdata0))
        return static_cast<void*>(this);
    return MechContact::qt_metacast(_clname);
}

int RelayBase::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MechContact::qt_metacall(_c, _id, _a);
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
