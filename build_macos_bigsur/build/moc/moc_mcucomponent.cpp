/****************************************************************************
** Meta object code from reading C++ file 'mcucomponent.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/mcu/mcucomponent.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QVector>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mcucomponent.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_McuComponent_t {
    QByteArrayData data[18];
    char stringdata0[183];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_McuComponent_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_McuComponent_t qt_meta_stringdata_McuComponent = {
    {
QT_MOC_LITERAL(0, 0, 12), // "McuComponent"
QT_MOC_LITERAL(1, 13, 12), // "closeSerials"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 11), // "openSerials"
QT_MOC_LITERAL(4, 39, 8), // "slotmain"
QT_MOC_LITERAL(5, 48, 8), // "slotLoad"
QT_MOC_LITERAL(6, 57, 10), // "slotReload"
QT_MOC_LITERAL(7, 68, 12), // "slotOpenTerm"
QT_MOC_LITERAL(8, 81, 14), // "slotOpenSerial"
QT_MOC_LITERAL(9, 96, 18), // "slotOpenMcuMonitor"
QT_MOC_LITERAL(10, 115, 8), // "loadData"
QT_MOC_LITERAL(11, 124, 8), // "saveData"
QT_MOC_LITERAL(12, 133, 7), // "varList"
QT_MOC_LITERAL(13, 141, 6), // "eeprom"
QT_MOC_LITERAL(14, 148, 12), // "QVector<int>"
QT_MOC_LITERAL(15, 161, 3), // "Mhz"
QT_MOC_LITERAL(16, 165, 7), // "Program"
QT_MOC_LITERAL(17, 173, 9) // "Auto_Load"

    },
    "McuComponent\0closeSerials\0\0openSerials\0"
    "slotmain\0slotLoad\0slotReload\0slotOpenTerm\0"
    "slotOpenSerial\0slotOpenMcuMonitor\0"
    "loadData\0saveData\0varList\0eeprom\0"
    "QVector<int>\0Mhz\0Program\0Auto_Load"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_McuComponent[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       5,   74, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   64,    2, 0x06 /* Public */,
       3,    0,   65,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,   66,    2, 0x0a /* Public */,
       5,    0,   67,    2, 0x0a /* Public */,
       6,    0,   68,    2, 0x0a /* Public */,
       7,    0,   69,    2, 0x0a /* Public */,
       8,    0,   70,    2, 0x0a /* Public */,
       9,    0,   71,    2, 0x0a /* Public */,
      10,    0,   72,    2, 0x0a /* Public */,
      11,    0,   73,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      12, QMetaType::QStringList, 0x00095103,
      13, 0x80000000 | 14, 0x0009510b,
      15, QMetaType::Double, 0x00195003,
      16, QMetaType::QString, 0x00195103,
      17, QMetaType::Bool, 0x00195003,

       0        // eod
};

void McuComponent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<McuComponent *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->closeSerials(); break;
        case 1: _t->openSerials(); break;
        case 2: _t->slotmain(); break;
        case 3: _t->slotLoad(); break;
        case 4: _t->slotReload(); break;
        case 5: _t->slotOpenTerm(); break;
        case 6: _t->slotOpenSerial(); break;
        case 7: _t->slotOpenMcuMonitor(); break;
        case 8: _t->loadData(); break;
        case 9: _t->saveData(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (McuComponent::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&McuComponent::closeSerials)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (McuComponent::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&McuComponent::openSerials)) {
                *result = 1;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 1:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QVector<int> >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<McuComponent *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QStringList*>(_v) = _t->varList(); break;
        case 1: *reinterpret_cast< QVector<int>*>(_v) = _t->eeprom(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->freq(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->program(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->autoLoad(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<McuComponent *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setVarList(*reinterpret_cast< QStringList*>(_v)); break;
        case 1: _t->setEeprom(*reinterpret_cast< QVector<int>*>(_v)); break;
        case 2: _t->setFreq(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setProgram(*reinterpret_cast< QString*>(_v)); break;
        case 4: _t->setAutoLoad(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject McuComponent::staticMetaObject = { {
    QMetaObject::SuperData::link<Chip::staticMetaObject>(),
    qt_meta_stringdata_McuComponent.data,
    qt_meta_data_McuComponent,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *McuComponent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *McuComponent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_McuComponent.stringdata0))
        return static_cast<void*>(this);
    return Chip::qt_metacast(_clname);
}

int McuComponent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Chip::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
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

// SIGNAL 0
void McuComponent::closeSerials()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void McuComponent::openSerials()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
