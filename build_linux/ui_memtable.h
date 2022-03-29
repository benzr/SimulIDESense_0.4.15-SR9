/********************************************************************************
** Form generated from reading UI file 'memtable.ui'
**
** Created by: Qt User Interface Compiler version 5.9.5
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MEMTABLE_H
#define UI_MEMTABLE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MemTable
{
public:
    QVBoxLayout *verticalLayout;
    QTableWidget *table;

    void setupUi(QWidget *MemTable)
    {
        if (MemTable->objectName().isEmpty())
            MemTable->setObjectName(QStringLiteral("MemTable"));
        MemTable->resize(510, 340);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MemTable->sizePolicy().hasHeightForWidth());
        MemTable->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(MemTable);
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        table = new QTableWidget(MemTable);
        if (table->columnCount() < 33)
            table->setColumnCount(33);
        if (table->rowCount() < 16)
            table->setRowCount(16);
        table->setObjectName(QStringLiteral("table"));
        sizePolicy.setHeightForWidth(table->sizePolicy().hasHeightForWidth());
        table->setSizePolicy(sizePolicy);
        table->setMinimumSize(QSize(0, 0));
        table->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        table->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        table->setAutoScroll(true);
        table->setAlternatingRowColors(true);
        table->setWordWrap(false);
        table->setCornerButtonEnabled(false);
        table->setRowCount(16);
        table->setColumnCount(33);
        table->horizontalHeader()->setVisible(true);
        table->horizontalHeader()->setDefaultSectionSize(40);
        table->verticalHeader()->setDefaultSectionSize(18);
        table->verticalHeader()->setMinimumSectionSize(18);

        verticalLayout->addWidget(table);


        retranslateUi(MemTable);

        QMetaObject::connectSlotsByName(MemTable);
    } // setupUi

    void retranslateUi(QWidget *MemTable)
    {
        MemTable->setWindowTitle(QApplication::translate("MemTable", "Form", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class MemTable: public Ui_MemTable {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MEMTABLE_H
