/****************************************************************************
** Meta object code from reading C++ file 'ramtable.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/memory/ramtable.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ramtable.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_RamTable_t {
    QByteArrayData data[13];
    char stringdata0[149];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RamTable_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RamTable_t qt_meta_stringdata_RamTable = {
    {
QT_MOC_LITERAL(0, 0, 8), // "RamTable"
QT_MOC_LITERAL(1, 9, 14), // "RegDoubleClick"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 11), // "QModelIndex"
QT_MOC_LITERAL(4, 37, 5), // "index"
QT_MOC_LITERAL(5, 43, 13), // "clearSelected"
QT_MOC_LITERAL(6, 57, 10), // "clearTable"
QT_MOC_LITERAL(7, 68, 10), // "loadVarSet"
QT_MOC_LITERAL(8, 79, 10), // "saveVarSet"
QT_MOC_LITERAL(9, 90, 13), // "loadVariables"
QT_MOC_LITERAL(10, 104, 10), // "addToWatch"
QT_MOC_LITERAL(11, 115, 17), // "QTableWidgetItem*"
QT_MOC_LITERAL(12, 133, 15) // "slotContextMenu"

    },
    "RamTable\0RegDoubleClick\0\0QModelIndex\0"
    "index\0clearSelected\0clearTable\0"
    "loadVarSet\0saveVarSet\0loadVariables\0"
    "addToWatch\0QTableWidgetItem*\0"
    "slotContextMenu"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RamTable[] = {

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
       1,    1,   54,    2, 0x0a /* Public */,
       5,    0,   57,    2, 0x0a /* Public */,
       6,    0,   58,    2, 0x0a /* Public */,
       7,    0,   59,    2, 0x0a /* Public */,
       8,    0,   60,    2, 0x0a /* Public */,
       9,    0,   61,    2, 0x0a /* Public */,
      10,    1,   62,    2, 0x08 /* Private */,
      12,    1,   65,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,    2,
    QMetaType::Void, QMetaType::QPoint,    2,

       0        // eod
};

void RamTable::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<RamTable *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->RegDoubleClick((*reinterpret_cast< const QModelIndex(*)>(_a[1]))); break;
        case 1: _t->clearSelected(); break;
        case 2: _t->clearTable(); break;
        case 3: _t->loadVarSet(); break;
        case 4: _t->saveVarSet(); break;
        case 5: _t->loadVariables(); break;
        case 6: _t->addToWatch((*reinterpret_cast< QTableWidgetItem*(*)>(_a[1]))); break;
        case 7: _t->slotContextMenu((*reinterpret_cast< const QPoint(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject RamTable::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_RamTable.data,
    qt_meta_data_RamTable,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RamTable::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RamTable::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RamTable.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int RamTable::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
