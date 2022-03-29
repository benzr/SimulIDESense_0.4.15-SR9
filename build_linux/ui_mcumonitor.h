/********************************************************************************
** Form generated from reading UI file 'mcumonitor.ui'
**
** Created by: Qt User Interface Compiler version 5.9.5
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MCUMONITOR_H
#define UI_MCUMONITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_McuMonitor
{
public:
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;

    void setupUi(QDialog *McuMonitor)
    {
        if (McuMonitor->objectName().isEmpty())
            McuMonitor->setObjectName(QStringLiteral("McuMonitor"));
        McuMonitor->resize(395, 413);
        verticalLayout = new QVBoxLayout(McuMonitor);
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(McuMonitor);
        tabWidget->setObjectName(QStringLiteral("tabWidget"));

        verticalLayout->addWidget(tabWidget);


        retranslateUi(McuMonitor);

        tabWidget->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(McuMonitor);
    } // setupUi

    void retranslateUi(QDialog *McuMonitor)
    {
        McuMonitor->setWindowTitle(QApplication::translate("McuMonitor", "Dialog", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class McuMonitor: public Ui_McuMonitor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MCUMONITOR_H
