/****************************************************************************
** Meta object code from reading C++ file 'serialport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/mcu/serialport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'serialport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SerialPort_t {
    QByteArrayData data[23];
    char stringdata0[278];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SerialPort_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SerialPort_t qt_meta_stringdata_SerialPort = {
    {
QT_MOC_LITERAL(0, 0, 10), // "SerialPort"
QT_MOC_LITERAL(1, 11, 15), // "onbuttonclicked"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 13), // "slotWriteData"
QT_MOC_LITERAL(4, 42, 4), // "uart"
QT_MOC_LITERAL(5, 47, 5), // "value"
QT_MOC_LITERAL(6, 53, 9), // "slotClose"
QT_MOC_LITERAL(7, 63, 12), // "slotAutoOpen"
QT_MOC_LITERAL(8, 76, 8), // "readData"
QT_MOC_LITERAL(9, 85, 6), // "Mcu_Id"
QT_MOC_LITERAL(10, 92, 9), // "Auto_Open"
QT_MOC_LITERAL(11, 102, 8), // "Mcu_Uart"
QT_MOC_LITERAL(12, 111, 9), // "Port_Name"
QT_MOC_LITERAL(13, 121, 8), // "BaudRate"
QT_MOC_LITERAL(14, 130, 21), // "QSerialPort::BaudRate"
QT_MOC_LITERAL(15, 152, 8), // "DataBits"
QT_MOC_LITERAL(16, 161, 21), // "QSerialPort::DataBits"
QT_MOC_LITERAL(17, 183, 6), // "Parity"
QT_MOC_LITERAL(18, 190, 19), // "QSerialPort::Parity"
QT_MOC_LITERAL(19, 210, 8), // "StopBits"
QT_MOC_LITERAL(20, 219, 21), // "QSerialPort::StopBits"
QT_MOC_LITERAL(21, 241, 11), // "FlowControl"
QT_MOC_LITERAL(22, 253, 24) // "QSerialPort::FlowControl"

    },
    "SerialPort\0onbuttonclicked\0\0slotWriteData\0"
    "uart\0value\0slotClose\0slotAutoOpen\0"
    "readData\0Mcu_Id\0Auto_Open\0Mcu_Uart\0"
    "Port_Name\0BaudRate\0QSerialPort::BaudRate\0"
    "DataBits\0QSerialPort::DataBits\0Parity\0"
    "QSerialPort::Parity\0StopBits\0"
    "QSerialPort::StopBits\0FlowControl\0"
    "QSerialPort::FlowControl"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SerialPort[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       9,   48, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   39,    2, 0x0a /* Public */,
       3,    2,   40,    2, 0x0a /* Public */,
       6,    0,   45,    2, 0x0a /* Public */,
       7,    0,   46,    2, 0x0a /* Public */,
       8,    0,   47,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       9, QMetaType::QString, 0x00095003,
      10, QMetaType::Bool, 0x00195003,
      11, QMetaType::Int, 0x00195003,
      12, QMetaType::QString, 0x00195003,
      13, 0x80000000 | 14, 0x0019510b,
      15, 0x80000000 | 16, 0x0019510b,
      17, 0x80000000 | 18, 0x0019510b,
      19, 0x80000000 | 20, 0x0019510b,
      21, 0x80000000 | 22, 0x0019510b,

       0        // eod
};

void SerialPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SerialPort *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->onbuttonclicked(); break;
        case 1: _t->slotWriteData((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->slotClose(); break;
        case 3: _t->slotAutoOpen(); break;
        case 4: _t->readData(); break;
        default: ;
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<SerialPort *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->mcuId(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->autoOpen(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->uart(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->port(); break;
        case 4: *reinterpret_cast< QSerialPort::BaudRate*>(_v) = _t->baudRate(); break;
        case 5: *reinterpret_cast< QSerialPort::DataBits*>(_v) = _t->dataBits(); break;
        case 6: *reinterpret_cast< QSerialPort::Parity*>(_v) = _t->parity(); break;
        case 7: *reinterpret_cast< QSerialPort::StopBits*>(_v) = _t->stopBits(); break;
        case 8: *reinterpret_cast< QSerialPort::FlowControl*>(_v) = _t->flowControl(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<SerialPort *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setMcuId(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setAutoOpen(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setUart(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setPort(*reinterpret_cast< QString*>(_v)); break;
        case 4: _t->setBaudRate(*reinterpret_cast< QSerialPort::BaudRate*>(_v)); break;
        case 5: _t->setDataBits(*reinterpret_cast< QSerialPort::DataBits*>(_v)); break;
        case 6: _t->setParity(*reinterpret_cast< QSerialPort::Parity*>(_v)); break;
        case 7: _t->setStopBits(*reinterpret_cast< QSerialPort::StopBits*>(_v)); break;
        case 8: _t->setFlowControl(*reinterpret_cast< QSerialPort::FlowControl*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_SerialPort[] = {
    QMetaObject::SuperData::link<QSerialPort::staticMetaObject>(),
    nullptr
};

QT_INIT_METAOBJECT const QMetaObject SerialPort::staticMetaObject = { {
    QMetaObject::SuperData::link<Component::staticMetaObject>(),
    qt_meta_stringdata_SerialPort.data,
    qt_meta_data_SerialPort,
    qt_static_metacall,
    qt_meta_extradata_SerialPort,
    nullptr
} };


const QMetaObject *SerialPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SerialPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SerialPort.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "eElement"))
        return static_cast< eElement*>(this);
    return Component::qt_metacast(_clname);
}

int SerialPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Component::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 9;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
