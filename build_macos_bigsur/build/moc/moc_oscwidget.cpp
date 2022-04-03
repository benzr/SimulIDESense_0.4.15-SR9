/****************************************************************************
** Meta object code from reading C++ file 'oscwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/dataplotwidget/oscwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'oscwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_OscWidget_t {
    QByteArrayData data[20];
    char stringdata0[404];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_OscWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_OscWidget_t qt_meta_stringdata_OscWidget = {
    {
QT_MOC_LITERAL(0, 0, 9), // "OscWidget"
QT_MOC_LITERAL(1, 10, 27), // "on_timeDivDial_valueChanged"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 7), // "DialPos"
QT_MOC_LITERAL(4, 47, 26), // "on_timeDivBox_valueChanged"
QT_MOC_LITERAL(5, 74, 3), // "val"
QT_MOC_LITERAL(6, 78, 27), // "on_timePosDial_valueChanged"
QT_MOC_LITERAL(7, 106, 26), // "on_timePosBox_valueChanged"
QT_MOC_LITERAL(8, 133, 27), // "on_voltDivDial_valueChanged"
QT_MOC_LITERAL(9, 161, 26), // "on_voltDivBox_valueChanged"
QT_MOC_LITERAL(10, 188, 7), // "voltDiv"
QT_MOC_LITERAL(11, 196, 27), // "on_voltPosDial_valueChanged"
QT_MOC_LITERAL(12, 224, 26), // "on_voltPosBox_valueChanged"
QT_MOC_LITERAL(13, 251, 7), // "voltPos"
QT_MOC_LITERAL(14, 259, 29), // "on_channelGroup_buttonClicked"
QT_MOC_LITERAL(15, 289, 2), // "ch"
QT_MOC_LITERAL(16, 292, 26), // "on_autoGroup_buttonClicked"
QT_MOC_LITERAL(17, 319, 29), // "on_triggerGroup_buttonClicked"
QT_MOC_LITERAL(18, 349, 26), // "on_hideGroup_buttonClicked"
QT_MOC_LITERAL(19, 376, 27) // "on_trackGroup_buttonClicked"

    },
    "OscWidget\0on_timeDivDial_valueChanged\0"
    "\0DialPos\0on_timeDivBox_valueChanged\0"
    "val\0on_timePosDial_valueChanged\0"
    "on_timePosBox_valueChanged\0"
    "on_voltDivDial_valueChanged\0"
    "on_voltDivBox_valueChanged\0voltDiv\0"
    "on_voltPosDial_valueChanged\0"
    "on_voltPosBox_valueChanged\0voltPos\0"
    "on_channelGroup_buttonClicked\0ch\0"
    "on_autoGroup_buttonClicked\0"
    "on_triggerGroup_buttonClicked\0"
    "on_hideGroup_buttonClicked\0"
    "on_trackGroup_buttonClicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_OscWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   79,    2, 0x0a /* Public */,
       4,    1,   82,    2, 0x0a /* Public */,
       6,    1,   85,    2, 0x0a /* Public */,
       7,    1,   88,    2, 0x0a /* Public */,
       8,    1,   91,    2, 0x0a /* Public */,
       9,    1,   94,    2, 0x0a /* Public */,
      11,    1,   97,    2, 0x0a /* Public */,
      12,    1,  100,    2, 0x0a /* Public */,
      14,    1,  103,    2, 0x0a /* Public */,
      16,    1,  106,    2, 0x0a /* Public */,
      17,    1,  109,    2, 0x0a /* Public */,
      18,    1,  112,    2, 0x0a /* Public */,
      19,    1,  115,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Double,    5,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Double,    5,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Double,   10,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Double,   13,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::Int,   15,

       0        // eod
};

void OscWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<OscWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_timeDivDial_valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->on_timeDivBox_valueChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 2: _t->on_timePosDial_valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->on_timePosBox_valueChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 4: _t->on_voltDivDial_valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->on_voltDivBox_valueChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 6: _t->on_voltPosDial_valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->on_voltPosBox_valueChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 8: _t->on_channelGroup_buttonClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 9: _t->on_autoGroup_buttonClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 10: _t->on_triggerGroup_buttonClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 11: _t->on_hideGroup_buttonClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->on_trackGroup_buttonClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject OscWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_OscWidget.data,
    qt_meta_data_OscWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *OscWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OscWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_OscWidget.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int OscWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 13;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
