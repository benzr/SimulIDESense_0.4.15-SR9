/********************************************************************************
** Form generated from reading UI file 'lawidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LAWIDGET_H
#define UI_LAWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDial>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include "plotdisplay.h"

QT_BEGIN_NAMESPACE

class Ui_LaWidget
{
public:
    QHBoxLayout *mainLayout;
    QVBoxLayout *dispLayout;
    PlotDisplay *plotDisplay;
    QHBoxLayout *horizontalLayout_2;
    QLabel *trigLabel;
    QComboBox *triggerBox;
    QFrame *line_2;
    QLineEdit *condEdit;
    QFrame *line_5;
    QVBoxLayout *verticalLayout;
    QVBoxLayout *verticalLayout_2;
    QLabel *timeDivLabel;
    QDial *timeDivDial;
    QDoubleSpinBox *timeDivBox;
    QSpacerItem *verticalSpacer_3;
    QFrame *line_3;
    QVBoxLayout *verticalLayout_5;
    QLabel *timePosLabel;
    QDial *timePosDial;
    QDoubleSpinBox *timePosBox;
    QSpacerItem *verticalSpacer;
    QFrame *line;
    QVBoxLayout *verticalLayout_3;
    QLabel *voltDivLabel;
    QDial *voltDivDial;
    QDoubleSpinBox *voltDivBox;

    void setupUi(QDialog *LaWidget)
    {
        if (LaWidget->objectName().isEmpty())
            LaWidget->setObjectName(QString::fromUtf8("LaWidget"));
        LaWidget->resize(745, 347);
        LaWidget->setMinimumSize(QSize(550, 300));
        mainLayout = new QHBoxLayout(LaWidget);
        mainLayout->setSpacing(6);
        mainLayout->setObjectName(QString::fromUtf8("mainLayout"));
        mainLayout->setContentsMargins(9, 9, 9, 4);
        dispLayout = new QVBoxLayout();
        dispLayout->setSpacing(4);
        dispLayout->setObjectName(QString::fromUtf8("dispLayout"));
        plotDisplay = new PlotDisplay(LaWidget);
        plotDisplay->setObjectName(QString::fromUtf8("plotDisplay"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(plotDisplay->sizePolicy().hasHeightForWidth());
        plotDisplay->setSizePolicy(sizePolicy);
        plotDisplay->setMinimumSize(QSize(200, 200));
        plotDisplay->setMaximumSize(QSize(16777215, 16777215));

        dispLayout->addWidget(plotDisplay);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(4);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, 2, -1, 4);
        trigLabel = new QLabel(LaWidget);
        trigLabel->setObjectName(QString::fromUtf8("trigLabel"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(trigLabel->sizePolicy().hasHeightForWidth());
        trigLabel->setSizePolicy(sizePolicy1);
        trigLabel->setMinimumSize(QSize(70, 0));
        QFont font;
        font.setBold(true);
        font.setWeight(75);
        trigLabel->setFont(font);
        trigLabel->setText(QString::fromUtf8("Trigger:"));
        trigLabel->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(trigLabel);

        triggerBox = new QComboBox(LaWidget);
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->addItem(QString());
        triggerBox->setObjectName(QString::fromUtf8("triggerBox"));

        horizontalLayout_2->addWidget(triggerBox);

        line_2 = new QFrame(LaWidget);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::VLine);
        line_2->setFrameShadow(QFrame::Sunken);

        horizontalLayout_2->addWidget(line_2);

        condEdit = new QLineEdit(LaWidget);
        condEdit->setObjectName(QString::fromUtf8("condEdit"));
        condEdit->setMinimumSize(QSize(100, 0));

        horizontalLayout_2->addWidget(condEdit);

        line_5 = new QFrame(LaWidget);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setFrameShape(QFrame::VLine);
        line_5->setFrameShadow(QFrame::Sunken);

        horizontalLayout_2->addWidget(line_5);


        dispLayout->addLayout(horizontalLayout_2);


        mainLayout->addLayout(dispLayout);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(4);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(-1, -1, -1, 4);
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(2);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        timeDivLabel = new QLabel(LaWidget);
        timeDivLabel->setObjectName(QString::fromUtf8("timeDivLabel"));
        sizePolicy1.setHeightForWidth(timeDivLabel->sizePolicy().hasHeightForWidth());
        timeDivLabel->setSizePolicy(sizePolicy1);
        timeDivLabel->setMinimumSize(QSize(70, 0));
        timeDivLabel->setFont(font);
        timeDivLabel->setText(QString::fromUtf8("Time Div"));
        timeDivLabel->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(timeDivLabel);

        timeDivDial = new QDial(LaWidget);
        timeDivDial->setObjectName(QString::fromUtf8("timeDivDial"));
        QSizePolicy sizePolicy2(QSizePolicy::Ignored, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(timeDivDial->sizePolicy().hasHeightForWidth());
        timeDivDial->setSizePolicy(sizePolicy2);
        timeDivDial->setMinimumSize(QSize(0, 0));
        timeDivDial->setWrapping(true);
        timeDivDial->setNotchesVisible(true);

        verticalLayout_2->addWidget(timeDivDial);

        timeDivBox = new QDoubleSpinBox(LaWidget);
        timeDivBox->setObjectName(QString::fromUtf8("timeDivBox"));
        QSizePolicy sizePolicy3(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(timeDivBox->sizePolicy().hasHeightForWidth());
        timeDivBox->setSizePolicy(sizePolicy3);
        timeDivBox->setMinimumSize(QSize(80, 0));
        timeDivBox->setMaximumSize(QSize(80, 16777215));
        QFont font1;
        font1.setPointSize(7);
        font1.setBold(true);
        font1.setWeight(75);
        timeDivBox->setFont(font1);
        timeDivBox->setStyleSheet(QString::fromUtf8(""));
        timeDivBox->setKeyboardTracking(false);
        timeDivBox->setPrefix(QString::fromUtf8(""));
        timeDivBox->setSuffix(QString::fromUtf8(" ms"));
        timeDivBox->setDecimals(0);
        timeDivBox->setMaximum(1000.000000000000000);

        verticalLayout_2->addWidget(timeDivBox);


        verticalLayout->addLayout(verticalLayout_2);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        line_3 = new QFrame(LaWidget);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        sizePolicy1.setHeightForWidth(line_3->sizePolicy().hasHeightForWidth());
        line_3->setSizePolicy(sizePolicy1);
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_3);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setSpacing(2);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        timePosLabel = new QLabel(LaWidget);
        timePosLabel->setObjectName(QString::fromUtf8("timePosLabel"));
        sizePolicy1.setHeightForWidth(timePosLabel->sizePolicy().hasHeightForWidth());
        timePosLabel->setSizePolicy(sizePolicy1);
        timePosLabel->setMinimumSize(QSize(70, 0));
        timePosLabel->setFont(font);
        timePosLabel->setText(QString::fromUtf8("Time Pos"));
        timePosLabel->setAlignment(Qt::AlignCenter);

        verticalLayout_5->addWidget(timePosLabel);

        timePosDial = new QDial(LaWidget);
        timePosDial->setObjectName(QString::fromUtf8("timePosDial"));
        sizePolicy2.setHeightForWidth(timePosDial->sizePolicy().hasHeightForWidth());
        timePosDial->setSizePolicy(sizePolicy2);
        timePosDial->setMinimumSize(QSize(0, 0));
        timePosDial->setWrapping(true);
        timePosDial->setNotchesVisible(true);

        verticalLayout_5->addWidget(timePosDial);

        timePosBox = new QDoubleSpinBox(LaWidget);
        timePosBox->setObjectName(QString::fromUtf8("timePosBox"));
        sizePolicy3.setHeightForWidth(timePosBox->sizePolicy().hasHeightForWidth());
        timePosBox->setSizePolicy(sizePolicy3);
        timePosBox->setMinimumSize(QSize(80, 0));
        timePosBox->setMaximumSize(QSize(80, 16777215));
        timePosBox->setFont(font1);
        timePosBox->setStyleSheet(QString::fromUtf8(""));
        timePosBox->setKeyboardTracking(false);
        timePosBox->setPrefix(QString::fromUtf8(""));
        timePosBox->setSuffix(QString::fromUtf8(" ms"));
        timePosBox->setDecimals(0);
        timePosBox->setMinimum(-1000.000000000000000);
        timePosBox->setMaximum(1000.000000000000000);

        verticalLayout_5->addWidget(timePosBox);


        verticalLayout->addLayout(verticalLayout_5);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        line = new QFrame(LaWidget);
        line->setObjectName(QString::fromUtf8("line"));
        sizePolicy1.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy1);
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(2);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        voltDivLabel = new QLabel(LaWidget);
        voltDivLabel->setObjectName(QString::fromUtf8("voltDivLabel"));
        sizePolicy1.setHeightForWidth(voltDivLabel->sizePolicy().hasHeightForWidth());
        voltDivLabel->setSizePolicy(sizePolicy1);
        voltDivLabel->setMinimumSize(QSize(70, 0));
        voltDivLabel->setFont(font);
        voltDivLabel->setText(QString::fromUtf8("Volt Div"));
        voltDivLabel->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(voltDivLabel);

        voltDivDial = new QDial(LaWidget);
        voltDivDial->setObjectName(QString::fromUtf8("voltDivDial"));
        sizePolicy2.setHeightForWidth(voltDivDial->sizePolicy().hasHeightForWidth());
        voltDivDial->setSizePolicy(sizePolicy2);
        voltDivDial->setMinimumSize(QSize(0, 0));
        voltDivDial->setWrapping(true);
        voltDivDial->setNotchesVisible(true);

        verticalLayout_3->addWidget(voltDivDial);

        voltDivBox = new QDoubleSpinBox(LaWidget);
        voltDivBox->setObjectName(QString::fromUtf8("voltDivBox"));
        sizePolicy3.setHeightForWidth(voltDivBox->sizePolicy().hasHeightForWidth());
        voltDivBox->setSizePolicy(sizePolicy3);
        voltDivBox->setMinimumSize(QSize(80, 0));
        voltDivBox->setMaximumSize(QSize(80, 16777215));
        voltDivBox->setFont(font1);
        voltDivBox->setStyleSheet(QString::fromUtf8(""));
        voltDivBox->setKeyboardTracking(false);
        voltDivBox->setPrefix(QString::fromUtf8(""));
        voltDivBox->setSuffix(QString::fromUtf8(" ms"));
        voltDivBox->setDecimals(0);
        voltDivBox->setMaximum(1000.000000000000000);

        verticalLayout_3->addWidget(voltDivBox);


        verticalLayout->addLayout(verticalLayout_3);


        mainLayout->addLayout(verticalLayout);


        retranslateUi(LaWidget);

        QMetaObject::connectSlotsByName(LaWidget);
    } // setupUi

    void retranslateUi(QDialog *LaWidget)
    {
        LaWidget->setWindowTitle(QCoreApplication::translate("LaWidget", "Dialog", nullptr));
        triggerBox->setItemText(0, QCoreApplication::translate("LaWidget", "Ch 1", nullptr));
        triggerBox->setItemText(1, QCoreApplication::translate("LaWidget", "Ch 2", nullptr));
        triggerBox->setItemText(2, QCoreApplication::translate("LaWidget", "Ch 3", nullptr));
        triggerBox->setItemText(3, QCoreApplication::translate("LaWidget", "Ch 4", nullptr));
        triggerBox->setItemText(4, QCoreApplication::translate("LaWidget", "Ch 5", nullptr));
        triggerBox->setItemText(5, QCoreApplication::translate("LaWidget", "Ch 6", nullptr));
        triggerBox->setItemText(6, QCoreApplication::translate("LaWidget", "Ch 7", nullptr));
        triggerBox->setItemText(7, QCoreApplication::translate("LaWidget", "Ch 8", nullptr));
        triggerBox->setItemText(8, QCoreApplication::translate("LaWidget", "Condition", nullptr));
        triggerBox->setItemText(9, QCoreApplication::translate("LaWidget", "None", nullptr));

    } // retranslateUi

};

namespace Ui {
    class LaWidget: public Ui_LaWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LAWIDGET_H
