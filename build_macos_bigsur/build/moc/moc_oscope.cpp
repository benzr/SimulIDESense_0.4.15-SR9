/****************************************************************************
** Meta object code from reading C++ file 'oscope.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/gui/circuitwidget/components/meters/oscope.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'oscope.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Oscope_t {
    QByteArrayData data[9];
    char stringdata0[64];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Oscope_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Oscope_t qt_meta_stringdata_Oscope = {
    {
QT_MOC_LITERAL(0, 0, 6), // "Oscope"
QT_MOC_LITERAL(1, 7, 6), // "Filter"
QT_MOC_LITERAL(2, 14, 7), // "Trigger"
QT_MOC_LITERAL(3, 22, 6), // "AutoSC"
QT_MOC_LITERAL(4, 29, 6), // "Tracks"
QT_MOC_LITERAL(5, 36, 6), // "HideCh"
QT_MOC_LITERAL(6, 43, 6), // "TimPos"
QT_MOC_LITERAL(7, 50, 6), // "VolDiv"
QT_MOC_LITERAL(8, 57, 6) // "VolPos"

    },
    "Oscope\0Filter\0Trigger\0AutoSC\0Tracks\0"
    "HideCh\0TimPos\0VolDiv\0VolPos"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Oscope[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       8,   14, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags
       1, QMetaType::Double, 0x00195103,
       2, QMetaType::Int, 0x00095103,
       3, QMetaType::Int, 0x00095103,
       4, QMetaType::Int, 0x00095103,
       5, QMetaType::QStringList, 0x00095103,
       6, QMetaType::QStringList, 0x00095103,
       7, QMetaType::QStringList, 0x00095103,
       8, QMetaType::QStringList, 0x00095103,

       0        // eod
};

void Oscope::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Oscope *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< double*>(_v) = _t->filter(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->trigger(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->autoSC(); break;
        case 3: *reinterpret_cast< int*>(_v) = _t->tracks(); break;
        case 4: *reinterpret_cast< QStringList*>(_v) = _t->hideCh(); break;
        case 5: *reinterpret_cast< QStringList*>(_v) = _t->timPos(); break;
        case 6: *reinterpret_cast< QStringList*>(_v) = _t->volDiv(); break;
        case 7: *reinterpret_cast< QStringList*>(_v) = _t->volPos(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Oscope *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setFilter(*reinterpret_cast< double*>(_v)); break;
        case 1: _t->setTrigger(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setAutoSC(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setTracks(*reinterpret_cast< int*>(_v)); break;
        case 4: _t->setHideCh(*reinterpret_cast< QStringList*>(_v)); break;
        case 5: _t->setTimPos(*reinterpret_cast< QStringList*>(_v)); break;
        case 6: _t->setVolDiv(*reinterpret_cast< QStringList*>(_v)); break;
        case 7: _t->setVolPos(*reinterpret_cast< QStringList*>(_v)); break;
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

QT_INIT_METAOBJECT const QMetaObject Oscope::staticMetaObject = { {
    QMetaObject::SuperData::link<PlotBase::staticMetaObject>(),
    qt_meta_stringdata_Oscope.data,
    qt_meta_data_Oscope,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Oscope::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Oscope::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Oscope.stringdata0))
        return static_cast<void*>(this);
    return PlotBase::qt_metacast(_clname);
}

int Oscope::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = PlotBase::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    
#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 8;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
