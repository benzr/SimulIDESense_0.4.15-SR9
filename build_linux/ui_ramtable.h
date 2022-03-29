/********************************************************************************
** Form generated from reading UI file 'ramtable.ui'
**
** Created by: Qt User Interface Compiler version 5.9.5
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RAMTABLE_H
#define UI_RAMTABLE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QListView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RamTable
{
public:
    QHBoxLayout *horizontalLayout;
    QListView *registers;
    QTableWidget *table;

    void setupUi(QWidget *RamTable)
    {
        if (RamTable->objectName().isEmpty())
            RamTable->setObjectName(QStringLiteral("RamTable"));
        RamTable->resize(421, 456);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(RamTable->sizePolicy().hasHeightForWidth());
        RamTable->setSizePolicy(sizePolicy);
        horizontalLayout = new QHBoxLayout(RamTable);
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        registers = new QListView(RamTable);
        registers->setObjectName(QStringLiteral("registers"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(registers->sizePolicy().hasHeightForWidth());
        registers->setSizePolicy(sizePolicy1);

        horizontalLayout->addWidget(registers);

        table = new QTableWidget(RamTable);
        if (table->columnCount() < 4)
            table->setColumnCount(4);
        if (table->rowCount() < 60)
            table->setRowCount(60);
        table->setObjectName(QStringLiteral("table"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(table->sizePolicy().hasHeightForWidth());
        table->setSizePolicy(sizePolicy2);
        table->setMinimumSize(QSize(0, 0));
        table->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        table->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        table->setAutoScroll(true);
        table->setAlternatingRowColors(true);
        table->setWordWrap(false);
        table->setCornerButtonEnabled(false);
        table->setRowCount(60);
        table->setColumnCount(4);
        table->horizontalHeader()->setVisible(true);
        table->horizontalHeader()->setDefaultSectionSize(40);
        table->verticalHeader()->setDefaultSectionSize(18);
        table->verticalHeader()->setMinimumSectionSize(18);

        horizontalLayout->addWidget(table);


        retranslateUi(RamTable);

        QMetaObject::connectSlotsByName(RamTable);
    } // setupUi

    void retranslateUi(QWidget *RamTable)
    {
        RamTable->setWindowTitle(QApplication::translate("RamTable", "Form", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class RamTable: public Ui_RamTable {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RAMTABLE_H
