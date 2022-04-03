/****************************************************************************
** Meta object code from reading C++ file 'datalawidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/dataplotwidget/datalawidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'datalawidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DataLaWidget_t {
    QByteArrayData data[11];
    char stringdata0[262];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DataLaWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DataLaWidget_t qt_meta_stringdata_DataLaWidget = {
    {
QT_MOC_LITERAL(0, 0, 12), // "DataLaWidget"
QT_MOC_LITERAL(1, 13, 23), // "on_expandButton_clicked"
QT_MOC_LITERAL(2, 37, 0), // ""
QT_MOC_LITERAL(3, 38, 27), // "on_channel0_editingFinished"
QT_MOC_LITERAL(4, 66, 27), // "on_channel1_editingFinished"
QT_MOC_LITERAL(5, 94, 27), // "on_channel2_editingFinished"
QT_MOC_LITERAL(6, 122, 27), // "on_channel3_editingFinished"
QT_MOC_LITERAL(7, 150, 27), // "on_channel4_editingFinished"
QT_MOC_LITERAL(8, 178, 27), // "on_channel5_editingFinished"
QT_MOC_LITERAL(9, 206, 27), // "on_channel6_editingFinished"
QT_MOC_LITERAL(10, 234, 27) // "on_channel7_editingFinished"

    },
    "DataLaWidget\0on_expandButton_clicked\0"
    "\0on_channel0_editingFinished\0"
    "on_channel1_editingFinished\0"
    "on_channel2_editingFinished\0"
    "on_channel3_editingFinished\0"
    "on_channel4_editingFinished\0"
    "on_channel5_editingFinished\0"
    "on_channel6_editingFinished\0"
    "on_channel7_editingFinished"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DataLaWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x0a /* Public */,
       3,    0,   60,    2, 0x0a /* Public */,
       4,    0,   61,    2, 0x0a /* Public */,
       5,    0,   62,    2, 0x0a /* Public */,
       6,    0,   63,    2, 0x0a /* Public */,
       7,    0,   64,    2, 0x0a /* Public */,
       8,    0,   65,    2, 0x0a /* Public */,
       9,    0,   66,    2, 0x0a /* Public */,
      10,    0,   67,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void DataLaWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DataLaWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_expandButton_clicked(); break;
        case 1: _t->on_channel0_editingFinished(); break;
        case 2: _t->on_channel1_editingFinished(); break;
        case 3: _t->on_channel2_editingFinished(); break;
        case 4: _t->on_channel3_editingFinished(); break;
        case 5: _t->on_channel4_editingFinished(); break;
        case 6: _t->on_channel5_editingFinished(); break;
        case 7: _t->on_channel6_editingFinished(); break;
        case 8: _t->on_channel7_editingFinished(); break;
        default: ;
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject DataLaWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_DataLaWidget.data,
    qt_meta_data_DataLaWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *DataLaWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DataLaWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DataLaWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int DataLaWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
