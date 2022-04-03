/****************************************************************************
** Meta object code from reading C++ file 'ssd1306.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/outputs/ssd1306.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ssd1306.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Ssd1306_t {
    QByteArrayData data[7];
    char stringdata0[55];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Ssd1306_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Ssd1306_t qt_meta_stringdata_Ssd1306 = {
    {
QT_MOC_LITERAL(0, 0, 7), // "Ssd1306"
QT_MOC_LITERAL(1, 8, 5), // "Color"
QT_MOC_LITERAL(2, 14, 9), // "dispColor"
QT_MOC_LITERAL(3, 24, 12), // "Control_Code"
QT_MOC_LITERAL(4, 37, 5), // "White"
QT_MOC_LITERAL(5, 43, 4), // "Blue"
QT_MOC_LITERAL(6, 48, 6) // "Yellow"

    },
    "Ssd1306\0Color\0dispColor\0Control_Code\0"
    "White\0Blue\0Yellow"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Ssd1306[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       2,   14, // properties
       1,   20, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags
       1, 0x80000000 | 2, 0x0019510b,
       3, QMetaType::Int, 0x00195003,

 // enums: name, alias, flags, count, data
       2,    2, 0x0,    3,   25,

 // enum data: key, value
       4, uint(Ssd1306::White),
       5, uint(Ssd1306::Blue),
       6, uint(Ssd1306::Yellow),

       0        // eod
};

void Ssd1306::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Ssd1306 *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< dispColor*>(_v) = _t->color(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->cCode(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Ssd1306 *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setColor(*reinterpret_cast< dispColor*>(_v)); break;
        case 1: _t->setCcode(*reinterpret_cast< int*>(_v)); break;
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

QT_INIT_METAOBJECT const QMetaObject Ssd1306::staticMetaObject = { {
    QMetaObject::SuperData::link<Component::staticMetaObject>(),
    qt_meta_stringdata_Ssd1306.data,
    qt_meta_data_Ssd1306,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Ssd1306::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Ssd1306::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Ssd1306.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "eI2C"))
        return static_cast< eI2C*>(this);
    return Component::qt_metacast(_clname);
}

int Ssd1306::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Component::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    
#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 2;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
