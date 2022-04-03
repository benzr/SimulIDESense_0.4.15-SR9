/****************************************************************************
** Meta object code from reading C++ file 'memory.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/logic/memory.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QVector>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'memory.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Memory_t {
    QByteArrayData data[15];
    char stringdata0[149];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Memory_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Memory_t qt_meta_stringdata_Memory = {
    {
QT_MOC_LITERAL(0, 0, 6), // "Memory"
QT_MOC_LITERAL(1, 7, 8), // "loadData"
QT_MOC_LITERAL(2, 16, 0), // ""
QT_MOC_LITERAL(3, 17, 8), // "saveData"
QT_MOC_LITERAL(4, 26, 9), // "showTable"
QT_MOC_LITERAL(5, 36, 11), // "contextMenu"
QT_MOC_LITERAL(6, 48, 31), // "QGraphicsSceneContextMenuEvent*"
QT_MOC_LITERAL(7, 80, 5), // "event"
QT_MOC_LITERAL(8, 86, 6), // "QMenu*"
QT_MOC_LITERAL(9, 93, 4), // "menu"
QT_MOC_LITERAL(10, 98, 3), // "Mem"
QT_MOC_LITERAL(11, 102, 12), // "QVector<int>"
QT_MOC_LITERAL(12, 115, 12), // "Address_Bits"
QT_MOC_LITERAL(13, 128, 9), // "Data_Bits"
QT_MOC_LITERAL(14, 138, 10) // "Persistent"

    },
    "Memory\0loadData\0\0saveData\0showTable\0"
    "contextMenu\0QGraphicsSceneContextMenuEvent*\0"
    "event\0QMenu*\0menu\0Mem\0QVector<int>\0"
    "Address_Bits\0Data_Bits\0Persistent"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Memory[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       4,   42, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x0a /* Public */,
       3,    0,   35,    2, 0x0a /* Public */,
       4,    0,   36,    2, 0x0a /* Public */,
       5,    2,   37,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6, 0x80000000 | 8,    7,    9,

 // properties: name, type, flags
      10, 0x80000000 | 11, 0x0009510b,
      12, QMetaType::Int, 0x00195003,
      13, QMetaType::Int, 0x00195003,
      14, QMetaType::Bool, 0x00195103,

       0        // eod
};

void Memory::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Memory *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->loadData(); break;
        case 1: _t->saveData(); break;
        case 2: _t->showTable(); break;
        case 3: _t->contextMenu((*reinterpret_cast< QGraphicsSceneContextMenuEvent*(*)>(_a[1])),(*reinterpret_cast< QMenu*(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QMenu* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QVector<int> >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Memory *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QVector<int>*>(_v) = _t->mem(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->addrBits(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->dataBits(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->persistent(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Memory *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setMem(*reinterpret_cast< QVector<int>*>(_v)); break;
        case 1: _t->setAddrBits(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setDataBits(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setPersistent(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject Memory::staticMetaObject = { {
    QMetaObject::SuperData::link<LogicComponent::staticMetaObject>(),
    qt_meta_stringdata_Memory.data,
    qt_meta_data_Memory,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Memory::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Memory::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Memory.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "eMemory"))
        return static_cast< eMemory*>(this);
    if (!strcmp(_clname, "MemData"))
        return static_cast< MemData*>(this);
    return LogicComponent::qt_metacast(_clname);
}

int Memory::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LogicComponent::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 4;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 4;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 4;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 4;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 4;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
