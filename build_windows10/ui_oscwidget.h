/********************************************************************************
** Form generated from reading UI file 'oscwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OSCWIDGET_H
#define UI_OSCWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDial>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>
#include "plotdisplay.h"

QT_BEGIN_NAMESPACE

class Ui_OscWidget
{
public:
    QHBoxLayout *mainLayout;
    PlotDisplay *plotDisplay;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *chButton1;
    QPushButton *chButton2;
    QPushButton *chButton3;
    QPushButton *chButton4;
    QPushButton *allButton;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout_2;
    QDial *timeDivDial;
    QVBoxLayout *verticalLayout_2;
    QLabel *timeDivLabel;
    QDoubleSpinBox *timeDivBox;
    QHBoxLayout *horizontalLayout_3;
    QDial *timePosDial;
    QVBoxLayout *verticalLayout_3;
    QLabel *timePosLabel;
    QDoubleSpinBox *timePosBox;
    QFrame *line;
    QHBoxLayout *horizontalLayout_5;
    QDial *voltDivDial;
    QVBoxLayout *verticalLayout_4;
    QLabel *voltDivLabel;
    QDoubleSpinBox *voltDivBox;
    QHBoxLayout *horizontalLayout_6;
    QDial *voltPosDial;
    QVBoxLayout *verticalLayout_5;
    QLabel *voltPosLabel;
    QDoubleSpinBox *voltPosBox;
    QFrame *line_3;
    QHBoxLayout *horizontalLayout_4;
    QLabel *filterLabel;
    QDoubleSpinBox *filterBox;
    QFrame *line_7;
    QHBoxLayout *horizontalLayout_11;
    QLabel *autoLabel;
    QRadioButton *autoCheck1;
    QRadioButton *autoCheck2;
    QRadioButton *autoCheck3;
    QRadioButton *autoCheck4;
    QRadioButton *autoCheck5;
    QFrame *line_4;
    QHBoxLayout *horizontalLayout_12;
    QLabel *trigLabel;
    QRadioButton *triggerCheck1;
    QRadioButton *triggerCheck2;
    QRadioButton *triggerCheck3;
    QRadioButton *triggerCheck4;
    QRadioButton *triggerCheck5;
    QFrame *line_6;
    QHBoxLayout *horizontalLayout_14;
    QLabel *hideLabel;
    QRadioButton *hideCheck1;
    QRadioButton *hideCheck2;
    QRadioButton *hideCheck3;
    QRadioButton *hideCheck4;
    QRadioButton *hideCheck5;
    QFrame *line_5;
    QHBoxLayout *horizontalLayout_13;
    QLabel *trackLabel;
    QRadioButton *trackCheck1;
    QRadioButton *trackCheck2;
    QRadioButton *trackCheck4;
    QButtonGroup *triggerGroup;
    QButtonGroup *autoGroup;
    QButtonGroup *trackGroup;
    QButtonGroup *channelGroup;
    QButtonGroup *hideGroup;

    void setupUi(QDialog *OscWidget)
    {
        if (OscWidget->objectName().isEmpty())
            OscWidget->setObjectName(QString::fromUtf8("OscWidget"));
        OscWidget->resize(765, 496);
        OscWidget->setMinimumSize(QSize(550, 300));
        mainLayout = new QHBoxLayout(OscWidget);
        mainLayout->setObjectName(QString::fromUtf8("mainLayout"));
        plotDisplay = new PlotDisplay(OscWidget);
        plotDisplay->setObjectName(QString::fromUtf8("plotDisplay"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(plotDisplay->sizePolicy().hasHeightForWidth());
        plotDisplay->setSizePolicy(sizePolicy);
        plotDisplay->setMinimumSize(QSize(200, 200));
        plotDisplay->setMaximumSize(QSize(16777215, 16777215));

        mainLayout->addWidget(plotDisplay);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setSizeConstraint(QLayout::SetDefaultConstraint);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        chButton1 = new QPushButton(OscWidget);
        channelGroup = new QButtonGroup(OscWidget);
        channelGroup->setObjectName(QString::fromUtf8("channelGroup"));
        channelGroup->setExclusive(true);
        channelGroup->addButton(chButton1);
        chButton1->setObjectName(QString::fromUtf8("chButton1"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(chButton1->sizePolicy().hasHeightForWidth());
        chButton1->setSizePolicy(sizePolicy1);
        chButton1->setMaximumSize(QSize(36, 16777215));
        QFont font;
        font.setPointSize(8);
        font.setBold(true);
        font.setWeight(75);
        chButton1->setFont(font);
        chButton1->setStyleSheet(QString::fromUtf8(""));
        chButton1->setText(QString::fromUtf8("Ch1"));
#if QT_CONFIG(shortcut)
        chButton1->setShortcut(QString::fromUtf8(""));
#endif // QT_CONFIG(shortcut)
        chButton1->setAutoDefault(false);

        horizontalLayout->addWidget(chButton1);

        chButton2 = new QPushButton(OscWidget);
        channelGroup->addButton(chButton2);
        chButton2->setObjectName(QString::fromUtf8("chButton2"));
        sizePolicy1.setHeightForWidth(chButton2->sizePolicy().hasHeightForWidth());
        chButton2->setSizePolicy(sizePolicy1);
        chButton2->setMaximumSize(QSize(36, 16777215));
        chButton2->setFont(font);
        chButton2->setStyleSheet(QString::fromUtf8(""));
        chButton2->setText(QString::fromUtf8("Ch2"));
#if QT_CONFIG(shortcut)
        chButton2->setShortcut(QString::fromUtf8(""));
#endif // QT_CONFIG(shortcut)
        chButton2->setAutoDefault(false);

        horizontalLayout->addWidget(chButton2);

        chButton3 = new QPushButton(OscWidget);
        chButton3->setObjectName(QString::fromUtf8("chButton3"));
        sizePolicy1.setHeightForWidth(chButton3->sizePolicy().hasHeightForWidth());
        chButton3->setSizePolicy(sizePolicy1);
        chButton3->setMaximumSize(QSize(36, 16777215));
        chButton3->setFont(font);
        chButton3->setStyleSheet(QString::fromUtf8(""));
        chButton3->setText(QString::fromUtf8("Ch3"));
#if QT_CONFIG(shortcut)
        chButton3->setShortcut(QString::fromUtf8(""));
#endif // QT_CONFIG(shortcut)
        chButton3->setAutoDefault(false);

        horizontalLayout->addWidget(chButton3);

        chButton4 = new QPushButton(OscWidget);
        chButton4->setObjectName(QString::fromUtf8("chButton4"));
        sizePolicy1.setHeightForWidth(chButton4->sizePolicy().hasHeightForWidth());
        chButton4->setSizePolicy(sizePolicy1);
        chButton4->setMaximumSize(QSize(36, 16777215));
        chButton4->setFont(font);
        chButton4->setStyleSheet(QString::fromUtf8(""));
        chButton4->setText(QString::fromUtf8("Ch4"));
#if QT_CONFIG(shortcut)
        chButton4->setShortcut(QString::fromUtf8(""));
#endif // QT_CONFIG(shortcut)
        chButton4->setAutoDefault(false);

        horizontalLayout->addWidget(chButton4);

        allButton = new QPushButton(OscWidget);
        channelGroup->addButton(allButton);
        allButton->setObjectName(QString::fromUtf8("allButton"));
        sizePolicy1.setHeightForWidth(allButton->sizePolicy().hasHeightForWidth());
        allButton->setSizePolicy(sizePolicy1);
        allButton->setMaximumSize(QSize(36, 16777215));
        allButton->setFont(font);
        allButton->setStyleSheet(QString::fromUtf8(""));
        allButton->setText(QString::fromUtf8("All"));
#if QT_CONFIG(shortcut)
        allButton->setShortcut(QString::fromUtf8(""));
#endif // QT_CONFIG(shortcut)
        allButton->setAutoDefault(false);

        horizontalLayout->addWidget(allButton);


        verticalLayout->addLayout(horizontalLayout);

        line_2 = new QFrame(OscWidget);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        sizePolicy1.setHeightForWidth(line_2->sizePolicy().hasHeightForWidth());
        line_2->setSizePolicy(sizePolicy1);
        line_2->setMinimumSize(QSize(182, 9));
        line_2->setFrameShadow(QFrame::Raised);
        line_2->setLineWidth(3);
        line_2->setFrameShape(QFrame::HLine);

        verticalLayout->addWidget(line_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        timeDivDial = new QDial(OscWidget);
        timeDivDial->setObjectName(QString::fromUtf8("timeDivDial"));
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(timeDivDial->sizePolicy().hasHeightForWidth());
        timeDivDial->setSizePolicy(sizePolicy2);
        timeDivDial->setWrapping(true);
        timeDivDial->setNotchesVisible(true);

        horizontalLayout_2->addWidget(timeDivDial);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        timeDivLabel = new QLabel(OscWidget);
        timeDivLabel->setObjectName(QString::fromUtf8("timeDivLabel"));
        sizePolicy1.setHeightForWidth(timeDivLabel->sizePolicy().hasHeightForWidth());
        timeDivLabel->setSizePolicy(sizePolicy1);
        timeDivLabel->setMinimumSize(QSize(70, 0));
        timeDivLabel->setMaximumSize(QSize(78, 16777215));
        QFont font1;
        font1.setBold(true);
        font1.setWeight(75);
        timeDivLabel->setFont(font1);
        timeDivLabel->setText(QString::fromUtf8("Time Div"));

        verticalLayout_2->addWidget(timeDivLabel);

        timeDivBox = new QDoubleSpinBox(OscWidget);
        timeDivBox->setObjectName(QString::fromUtf8("timeDivBox"));
        sizePolicy1.setHeightForWidth(timeDivBox->sizePolicy().hasHeightForWidth());
        timeDivBox->setSizePolicy(sizePolicy1);
        timeDivBox->setMaximumSize(QSize(78, 16777215));
        QFont font2;
        font2.setPointSize(7);
        font2.setBold(true);
        font2.setWeight(75);
        timeDivBox->setFont(font2);
        timeDivBox->setStyleSheet(QString::fromUtf8(""));
        timeDivBox->setKeyboardTracking(false);
        timeDivBox->setPrefix(QString::fromUtf8(""));
        timeDivBox->setSuffix(QString::fromUtf8(" ms"));
        timeDivBox->setDecimals(0);
        timeDivBox->setMaximum(1000000.000000000000000);

        verticalLayout_2->addWidget(timeDivBox);


        horizontalLayout_2->addLayout(verticalLayout_2);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        timePosDial = new QDial(OscWidget);
        timePosDial->setObjectName(QString::fromUtf8("timePosDial"));
        sizePolicy2.setHeightForWidth(timePosDial->sizePolicy().hasHeightForWidth());
        timePosDial->setSizePolicy(sizePolicy2);
        timePosDial->setWrapping(true);
        timePosDial->setNotchesVisible(true);

        horizontalLayout_3->addWidget(timePosDial);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        timePosLabel = new QLabel(OscWidget);
        timePosLabel->setObjectName(QString::fromUtf8("timePosLabel"));
        sizePolicy1.setHeightForWidth(timePosLabel->sizePolicy().hasHeightForWidth());
        timePosLabel->setSizePolicy(sizePolicy1);
        timePosLabel->setMinimumSize(QSize(70, 0));
        timePosLabel->setMaximumSize(QSize(78, 16777215));
        timePosLabel->setFont(font1);
        timePosLabel->setText(QString::fromUtf8("Time Pos"));

        verticalLayout_3->addWidget(timePosLabel);

        timePosBox = new QDoubleSpinBox(OscWidget);
        timePosBox->setObjectName(QString::fromUtf8("timePosBox"));
        sizePolicy1.setHeightForWidth(timePosBox->sizePolicy().hasHeightForWidth());
        timePosBox->setSizePolicy(sizePolicy1);
        timePosBox->setMaximumSize(QSize(78, 16777215));
        timePosBox->setFont(font2);
        timePosBox->setStyleSheet(QString::fromUtf8(""));
        timePosBox->setKeyboardTracking(false);
        timePosBox->setPrefix(QString::fromUtf8(""));
        timePosBox->setSuffix(QString::fromUtf8(" ms"));
        timePosBox->setDecimals(0);
        timePosBox->setMinimum(-1000000.000000000000000);
        timePosBox->setMaximum(1000000.000000000000000);

        verticalLayout_3->addWidget(timePosBox);


        horizontalLayout_3->addLayout(verticalLayout_3);


        verticalLayout->addLayout(horizontalLayout_3);

        line = new QFrame(OscWidget);
        line->setObjectName(QString::fromUtf8("line"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy3);
        line->setMinimumSize(QSize(182, 7));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        voltDivDial = new QDial(OscWidget);
        voltDivDial->setObjectName(QString::fromUtf8("voltDivDial"));
        sizePolicy2.setHeightForWidth(voltDivDial->sizePolicy().hasHeightForWidth());
        voltDivDial->setSizePolicy(sizePolicy2);
        voltDivDial->setWrapping(true);
        voltDivDial->setNotchesVisible(true);

        horizontalLayout_5->addWidget(voltDivDial);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        voltDivLabel = new QLabel(OscWidget);
        voltDivLabel->setObjectName(QString::fromUtf8("voltDivLabel"));
        sizePolicy1.setHeightForWidth(voltDivLabel->sizePolicy().hasHeightForWidth());
        voltDivLabel->setSizePolicy(sizePolicy1);
        voltDivLabel->setMinimumSize(QSize(70, 0));
        voltDivLabel->setMaximumSize(QSize(78, 16777215));
        voltDivLabel->setFont(font1);
        voltDivLabel->setText(QString::fromUtf8("Volt Div"));

        verticalLayout_4->addWidget(voltDivLabel);

        voltDivBox = new QDoubleSpinBox(OscWidget);
        voltDivBox->setObjectName(QString::fromUtf8("voltDivBox"));
        sizePolicy1.setHeightForWidth(voltDivBox->sizePolicy().hasHeightForWidth());
        voltDivBox->setSizePolicy(sizePolicy1);
        voltDivBox->setMaximumSize(QSize(78, 16777215));
        voltDivBox->setFont(font2);
        voltDivBox->setStyleSheet(QString::fromUtf8(""));
        voltDivBox->setKeyboardTracking(false);
        voltDivBox->setPrefix(QString::fromUtf8(""));
        voltDivBox->setSuffix(QString::fromUtf8(" ms"));
        voltDivBox->setDecimals(0);
        voltDivBox->setMaximum(1000000.000000000000000);

        verticalLayout_4->addWidget(voltDivBox);


        horizontalLayout_5->addLayout(verticalLayout_4);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        voltPosDial = new QDial(OscWidget);
        voltPosDial->setObjectName(QString::fromUtf8("voltPosDial"));
        sizePolicy2.setHeightForWidth(voltPosDial->sizePolicy().hasHeightForWidth());
        voltPosDial->setSizePolicy(sizePolicy2);
        voltPosDial->setWrapping(true);
        voltPosDial->setNotchesVisible(true);

        horizontalLayout_6->addWidget(voltPosDial);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        voltPosLabel = new QLabel(OscWidget);
        voltPosLabel->setObjectName(QString::fromUtf8("voltPosLabel"));
        sizePolicy1.setHeightForWidth(voltPosLabel->sizePolicy().hasHeightForWidth());
        voltPosLabel->setSizePolicy(sizePolicy1);
        voltPosLabel->setMinimumSize(QSize(70, 0));
        voltPosLabel->setMaximumSize(QSize(78, 16777215));
        voltPosLabel->setFont(font1);
        voltPosLabel->setText(QString::fromUtf8("Volt Pos"));

        verticalLayout_5->addWidget(voltPosLabel);

        voltPosBox = new QDoubleSpinBox(OscWidget);
        voltPosBox->setObjectName(QString::fromUtf8("voltPosBox"));
        sizePolicy1.setHeightForWidth(voltPosBox->sizePolicy().hasHeightForWidth());
        voltPosBox->setSizePolicy(sizePolicy1);
        voltPosBox->setMaximumSize(QSize(78, 16777215));
        voltPosBox->setFont(font2);
        voltPosBox->setStyleSheet(QString::fromUtf8(""));
        voltPosBox->setKeyboardTracking(false);
        voltPosBox->setPrefix(QString::fromUtf8(""));
        voltPosBox->setSuffix(QString::fromUtf8(" ms"));
        voltPosBox->setDecimals(0);
        voltPosBox->setMinimum(-1000000.000000000000000);
        voltPosBox->setMaximum(1000000.000000000000000);

        verticalLayout_5->addWidget(voltPosBox);


        horizontalLayout_6->addLayout(verticalLayout_5);


        verticalLayout->addLayout(horizontalLayout_6);

        line_3 = new QFrame(OscWidget);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        sizePolicy1.setHeightForWidth(line_3->sizePolicy().hasHeightForWidth());
        line_3->setSizePolicy(sizePolicy1);
        line_3->setMinimumSize(QSize(182, 10));
        line_3->setFrameShadow(QFrame::Raised);
        line_3->setLineWidth(3);
        line_3->setFrameShape(QFrame::HLine);

        verticalLayout->addWidget(line_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        filterLabel = new QLabel(OscWidget);
        filterLabel->setObjectName(QString::fromUtf8("filterLabel"));
        sizePolicy1.setHeightForWidth(filterLabel->sizePolicy().hasHeightForWidth());
        filterLabel->setSizePolicy(sizePolicy1);
        filterLabel->setMinimumSize(QSize(80, 0));
        filterLabel->setFont(font1);
        filterLabel->setText(QString::fromUtf8("Filter"));

        horizontalLayout_4->addWidget(filterLabel);

        filterBox = new QDoubleSpinBox(OscWidget);
        filterBox->setObjectName(QString::fromUtf8("filterBox"));
        sizePolicy1.setHeightForWidth(filterBox->sizePolicy().hasHeightForWidth());
        filterBox->setSizePolicy(sizePolicy1);
        filterBox->setMaximumSize(QSize(78, 16777215));
        filterBox->setFont(font2);
        filterBox->setStyleSheet(QString::fromUtf8(""));
        filterBox->setKeyboardTracking(false);
        filterBox->setPrefix(QString::fromUtf8(""));
        filterBox->setSuffix(QString::fromUtf8(" V"));
        filterBox->setDecimals(3);
        filterBox->setMinimum(0.000000000000000);
        filterBox->setMaximum(1000000.000000000000000);
        filterBox->setSingleStep(0.100000000000000);

        horizontalLayout_4->addWidget(filterBox);


        verticalLayout->addLayout(horizontalLayout_4);

        line_7 = new QFrame(OscWidget);
        line_7->setObjectName(QString::fromUtf8("line_7"));
        sizePolicy1.setHeightForWidth(line_7->sizePolicy().hasHeightForWidth());
        line_7->setSizePolicy(sizePolicy1);
        line_7->setMinimumSize(QSize(182, 9));
        line_7->setFrameShape(QFrame::HLine);
        line_7->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_7);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setSpacing(0);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        autoLabel = new QLabel(OscWidget);
        autoLabel->setObjectName(QString::fromUtf8("autoLabel"));
        sizePolicy1.setHeightForWidth(autoLabel->sizePolicy().hasHeightForWidth());
        autoLabel->setSizePolicy(sizePolicy1);
        autoLabel->setMinimumSize(QSize(70, 0));
        autoLabel->setFont(font1);
        autoLabel->setText(QString::fromUtf8("Auto"));

        horizontalLayout_11->addWidget(autoLabel);

        autoCheck1 = new QRadioButton(OscWidget);
        autoGroup = new QButtonGroup(OscWidget);
        autoGroup->setObjectName(QString::fromUtf8("autoGroup"));
        autoGroup->setExclusive(true);
        autoGroup->addButton(autoCheck1);
        autoCheck1->setObjectName(QString::fromUtf8("autoCheck1"));
        sizePolicy1.setHeightForWidth(autoCheck1->sizePolicy().hasHeightForWidth());
        autoCheck1->setSizePolicy(sizePolicy1);
        autoCheck1->setStyleSheet(QString::fromUtf8(""));
        autoCheck1->setText(QString::fromUtf8(""));
        autoCheck1->setAutoExclusive(false);

        horizontalLayout_11->addWidget(autoCheck1);

        autoCheck2 = new QRadioButton(OscWidget);
        autoGroup->addButton(autoCheck2);
        autoCheck2->setObjectName(QString::fromUtf8("autoCheck2"));
        sizePolicy1.setHeightForWidth(autoCheck2->sizePolicy().hasHeightForWidth());
        autoCheck2->setSizePolicy(sizePolicy1);
        autoCheck2->setStyleSheet(QString::fromUtf8(""));
        autoCheck2->setText(QString::fromUtf8(""));
        autoCheck2->setAutoExclusive(false);

        horizontalLayout_11->addWidget(autoCheck2);

        autoCheck3 = new QRadioButton(OscWidget);
        autoCheck3->setObjectName(QString::fromUtf8("autoCheck3"));
        sizePolicy1.setHeightForWidth(autoCheck3->sizePolicy().hasHeightForWidth());
        autoCheck3->setSizePolicy(sizePolicy1);
        autoCheck3->setStyleSheet(QString::fromUtf8(""));
        autoCheck3->setText(QString::fromUtf8(""));
        autoCheck3->setAutoExclusive(false);

        horizontalLayout_11->addWidget(autoCheck3);

        autoCheck4 = new QRadioButton(OscWidget);
        autoCheck4->setObjectName(QString::fromUtf8("autoCheck4"));
        sizePolicy1.setHeightForWidth(autoCheck4->sizePolicy().hasHeightForWidth());
        autoCheck4->setSizePolicy(sizePolicy1);
        autoCheck4->setStyleSheet(QString::fromUtf8(""));
        autoCheck4->setText(QString::fromUtf8(""));
        autoCheck4->setAutoExclusive(false);

        horizontalLayout_11->addWidget(autoCheck4);

        autoCheck5 = new QRadioButton(OscWidget);
        autoCheck5->setObjectName(QString::fromUtf8("autoCheck5"));
        sizePolicy1.setHeightForWidth(autoCheck5->sizePolicy().hasHeightForWidth());
        autoCheck5->setSizePolicy(sizePolicy1);
        autoCheck5->setStyleSheet(QString::fromUtf8(""));
        autoCheck5->setText(QString::fromUtf8(""));
        autoCheck5->setAutoExclusive(false);

        horizontalLayout_11->addWidget(autoCheck5);


        verticalLayout->addLayout(horizontalLayout_11);

        line_4 = new QFrame(OscWidget);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        sizePolicy1.setHeightForWidth(line_4->sizePolicy().hasHeightForWidth());
        line_4->setSizePolicy(sizePolicy1);
        line_4->setMinimumSize(QSize(182, 0));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_4);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setSpacing(0);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        trigLabel = new QLabel(OscWidget);
        trigLabel->setObjectName(QString::fromUtf8("trigLabel"));
        sizePolicy1.setHeightForWidth(trigLabel->sizePolicy().hasHeightForWidth());
        trigLabel->setSizePolicy(sizePolicy1);
        trigLabel->setMinimumSize(QSize(70, 0));
        trigLabel->setFont(font1);
        trigLabel->setText(QString::fromUtf8("Trigger"));

        horizontalLayout_12->addWidget(trigLabel);

        triggerCheck1 = new QRadioButton(OscWidget);
        triggerGroup = new QButtonGroup(OscWidget);
        triggerGroup->setObjectName(QString::fromUtf8("triggerGroup"));
        triggerGroup->setExclusive(true);
        triggerGroup->addButton(triggerCheck1);
        triggerCheck1->setObjectName(QString::fromUtf8("triggerCheck1"));
        sizePolicy1.setHeightForWidth(triggerCheck1->sizePolicy().hasHeightForWidth());
        triggerCheck1->setSizePolicy(sizePolicy1);
        triggerCheck1->setStyleSheet(QString::fromUtf8(""));
        triggerCheck1->setText(QString::fromUtf8(""));
        triggerCheck1->setAutoExclusive(false);

        horizontalLayout_12->addWidget(triggerCheck1);

        triggerCheck2 = new QRadioButton(OscWidget);
        triggerGroup->addButton(triggerCheck2);
        triggerCheck2->setObjectName(QString::fromUtf8("triggerCheck2"));
        sizePolicy1.setHeightForWidth(triggerCheck2->sizePolicy().hasHeightForWidth());
        triggerCheck2->setSizePolicy(sizePolicy1);
        triggerCheck2->setStyleSheet(QString::fromUtf8(""));
        triggerCheck2->setText(QString::fromUtf8(""));
        triggerCheck2->setAutoExclusive(false);

        horizontalLayout_12->addWidget(triggerCheck2);

        triggerCheck3 = new QRadioButton(OscWidget);
        triggerCheck3->setObjectName(QString::fromUtf8("triggerCheck3"));
        sizePolicy1.setHeightForWidth(triggerCheck3->sizePolicy().hasHeightForWidth());
        triggerCheck3->setSizePolicy(sizePolicy1);
        triggerCheck3->setStyleSheet(QString::fromUtf8(""));
        triggerCheck3->setText(QString::fromUtf8(""));
        triggerCheck3->setAutoExclusive(false);

        horizontalLayout_12->addWidget(triggerCheck3);

        triggerCheck4 = new QRadioButton(OscWidget);
        triggerCheck4->setObjectName(QString::fromUtf8("triggerCheck4"));
        sizePolicy1.setHeightForWidth(triggerCheck4->sizePolicy().hasHeightForWidth());
        triggerCheck4->setSizePolicy(sizePolicy1);
        triggerCheck4->setStyleSheet(QString::fromUtf8(""));
        triggerCheck4->setText(QString::fromUtf8(""));
        triggerCheck4->setAutoExclusive(false);

        horizontalLayout_12->addWidget(triggerCheck4);

        triggerCheck5 = new QRadioButton(OscWidget);
        triggerCheck5->setObjectName(QString::fromUtf8("triggerCheck5"));
        sizePolicy1.setHeightForWidth(triggerCheck5->sizePolicy().hasHeightForWidth());
        triggerCheck5->setSizePolicy(sizePolicy1);
        triggerCheck5->setStyleSheet(QString::fromUtf8(""));
        triggerCheck5->setText(QString::fromUtf8(""));
        triggerCheck5->setAutoExclusive(false);

        horizontalLayout_12->addWidget(triggerCheck5);


        verticalLayout->addLayout(horizontalLayout_12);

        line_6 = new QFrame(OscWidget);
        line_6->setObjectName(QString::fromUtf8("line_6"));
        sizePolicy1.setHeightForWidth(line_6->sizePolicy().hasHeightForWidth());
        line_6->setSizePolicy(sizePolicy1);
        line_6->setMinimumSize(QSize(182, 0));
        line_6->setFrameShape(QFrame::HLine);
        line_6->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_6);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(0);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        hideLabel = new QLabel(OscWidget);
        hideLabel->setObjectName(QString::fromUtf8("hideLabel"));
        sizePolicy1.setHeightForWidth(hideLabel->sizePolicy().hasHeightForWidth());
        hideLabel->setSizePolicy(sizePolicy1);
        hideLabel->setMinimumSize(QSize(70, 0));
        hideLabel->setFont(font1);
        hideLabel->setText(QString::fromUtf8("Hide"));

        horizontalLayout_14->addWidget(hideLabel);

        hideCheck1 = new QRadioButton(OscWidget);
        hideGroup = new QButtonGroup(OscWidget);
        hideGroup->setObjectName(QString::fromUtf8("hideGroup"));
        hideGroup->setExclusive(false);
        hideGroup->addButton(hideCheck1);
        hideCheck1->setObjectName(QString::fromUtf8("hideCheck1"));
        sizePolicy1.setHeightForWidth(hideCheck1->sizePolicy().hasHeightForWidth());
        hideCheck1->setSizePolicy(sizePolicy1);
        hideCheck1->setStyleSheet(QString::fromUtf8(""));
        hideCheck1->setText(QString::fromUtf8(""));
        hideCheck1->setAutoExclusive(false);

        horizontalLayout_14->addWidget(hideCheck1);

        hideCheck2 = new QRadioButton(OscWidget);
        hideGroup->addButton(hideCheck2);
        hideCheck2->setObjectName(QString::fromUtf8("hideCheck2"));
        sizePolicy1.setHeightForWidth(hideCheck2->sizePolicy().hasHeightForWidth());
        hideCheck2->setSizePolicy(sizePolicy1);
        hideCheck2->setStyleSheet(QString::fromUtf8(""));
        hideCheck2->setText(QString::fromUtf8(""));
        hideCheck2->setAutoExclusive(false);

        horizontalLayout_14->addWidget(hideCheck2);

        hideCheck3 = new QRadioButton(OscWidget);
        hideGroup->addButton(hideCheck3);
        hideCheck3->setObjectName(QString::fromUtf8("hideCheck3"));
        sizePolicy1.setHeightForWidth(hideCheck3->sizePolicy().hasHeightForWidth());
        hideCheck3->setSizePolicy(sizePolicy1);
        hideCheck3->setStyleSheet(QString::fromUtf8(""));
        hideCheck3->setText(QString::fromUtf8(""));
        hideCheck3->setAutoExclusive(false);

        horizontalLayout_14->addWidget(hideCheck3);

        hideCheck4 = new QRadioButton(OscWidget);
        hideGroup->addButton(hideCheck4);
        hideCheck4->setObjectName(QString::fromUtf8("hideCheck4"));
        sizePolicy1.setHeightForWidth(hideCheck4->sizePolicy().hasHeightForWidth());
        hideCheck4->setSizePolicy(sizePolicy1);
        hideCheck4->setStyleSheet(QString::fromUtf8(""));
        hideCheck4->setText(QString::fromUtf8(""));
        hideCheck4->setAutoExclusive(false);

        horizontalLayout_14->addWidget(hideCheck4);

        hideCheck5 = new QRadioButton(OscWidget);
        hideGroup->addButton(hideCheck5);
        hideCheck5->setObjectName(QString::fromUtf8("hideCheck5"));
        sizePolicy1.setHeightForWidth(hideCheck5->sizePolicy().hasHeightForWidth());
        hideCheck5->setSizePolicy(sizePolicy1);
        hideCheck5->setStyleSheet(QString::fromUtf8(""));
        hideCheck5->setText(QString::fromUtf8(""));
        hideCheck5->setAutoExclusive(false);

        horizontalLayout_14->addWidget(hideCheck5);


        verticalLayout->addLayout(horizontalLayout_14);

        line_5 = new QFrame(OscWidget);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        sizePolicy1.setHeightForWidth(line_5->sizePolicy().hasHeightForWidth());
        line_5->setSizePolicy(sizePolicy1);
        line_5->setMinimumSize(QSize(182, 9));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_5);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setSpacing(0);
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        trackLabel = new QLabel(OscWidget);
        trackLabel->setObjectName(QString::fromUtf8("trackLabel"));
        sizePolicy1.setHeightForWidth(trackLabel->sizePolicy().hasHeightForWidth());
        trackLabel->setSizePolicy(sizePolicy1);
        trackLabel->setMinimumSize(QSize(70, 0));
        trackLabel->setFont(font1);
        trackLabel->setText(QString::fromUtf8("Tracks"));

        horizontalLayout_13->addWidget(trackLabel);

        trackCheck1 = new QRadioButton(OscWidget);
        trackGroup = new QButtonGroup(OscWidget);
        trackGroup->setObjectName(QString::fromUtf8("trackGroup"));
        trackGroup->addButton(trackCheck1);
        trackCheck1->setObjectName(QString::fromUtf8("trackCheck1"));
        sizePolicy1.setHeightForWidth(trackCheck1->sizePolicy().hasHeightForWidth());
        trackCheck1->setSizePolicy(sizePolicy1);
        trackCheck1->setFont(font2);
        trackCheck1->setStyleSheet(QString::fromUtf8(""));
        trackCheck1->setText(QString::fromUtf8("1"));
        trackCheck1->setAutoExclusive(false);

        horizontalLayout_13->addWidget(trackCheck1);

        trackCheck2 = new QRadioButton(OscWidget);
        trackGroup->addButton(trackCheck2);
        trackCheck2->setObjectName(QString::fromUtf8("trackCheck2"));
        sizePolicy1.setHeightForWidth(trackCheck2->sizePolicy().hasHeightForWidth());
        trackCheck2->setSizePolicy(sizePolicy1);
        trackCheck2->setFont(font2);
        trackCheck2->setStyleSheet(QString::fromUtf8(""));
        trackCheck2->setText(QString::fromUtf8("2"));
        trackCheck2->setAutoExclusive(false);

        horizontalLayout_13->addWidget(trackCheck2);

        trackCheck4 = new QRadioButton(OscWidget);
        trackGroup->addButton(trackCheck4);
        trackCheck4->setObjectName(QString::fromUtf8("trackCheck4"));
        sizePolicy1.setHeightForWidth(trackCheck4->sizePolicy().hasHeightForWidth());
        trackCheck4->setSizePolicy(sizePolicy1);
        QFont font3;
        font3.setPointSize(7);
        trackCheck4->setFont(font3);
        trackCheck4->setStyleSheet(QString::fromUtf8(""));
        trackCheck4->setText(QString::fromUtf8("4"));
        trackCheck4->setAutoExclusive(false);

        horizontalLayout_13->addWidget(trackCheck4);


        verticalLayout->addLayout(horizontalLayout_13);


        mainLayout->addLayout(verticalLayout);


        retranslateUi(OscWidget);

        QMetaObject::connectSlotsByName(OscWidget);
    } // setupUi

    void retranslateUi(QDialog *OscWidget)
    {
        OscWidget->setWindowTitle(QCoreApplication::translate("OscWidget", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OscWidget: public Ui_OscWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OSCWIDGET_H
