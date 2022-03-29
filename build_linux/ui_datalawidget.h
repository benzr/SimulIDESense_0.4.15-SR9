/********************************************************************************
** Form generated from reading UI file 'datalawidget.ui'
**
** Created by: Qt User Interface Compiler version 5.9.5
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DATALAWIDGET_H
#define UI_DATALAWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DataLaWidget
{
public:
    QHBoxLayout *mainLayout;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_2;
    QLineEdit *channel0;
    QLineEdit *channel1;
    QLineEdit *channel2;
    QLineEdit *channel3;
    QLineEdit *channel4;
    QLineEdit *channel5;
    QLineEdit *channel6;
    QLineEdit *channel7;
    QSpacerItem *verticalSpacer;
    QPushButton *expandButton;

    void setupUi(QWidget *DataLaWidget)
    {
        if (DataLaWidget->objectName().isEmpty())
            DataLaWidget->setObjectName(QStringLiteral("DataLaWidget"));
        DataLaWidget->resize(94, 190);
        DataLaWidget->setWindowTitle(QStringLiteral("Form"));
        mainLayout = new QHBoxLayout(DataLaWidget);
        mainLayout->setSpacing(3);
        mainLayout->setObjectName(QStringLiteral("mainLayout"));
        mainLayout->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(2);
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        channel0 = new QLineEdit(DataLaWidget);
        channel0->setObjectName(QStringLiteral("channel0"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(channel0->sizePolicy().hasHeightForWidth());
        channel0->setSizePolicy(sizePolicy);
        channel0->setMinimumSize(QSize(60, 14));
        channel0->setMaximumSize(QSize(60, 14));
        QFont font;
        font.setPointSize(7);
        font.setBold(true);
        font.setWeight(75);
        channel0->setFont(font);
        channel0->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel0);

        channel1 = new QLineEdit(DataLaWidget);
        channel1->setObjectName(QStringLiteral("channel1"));
        sizePolicy.setHeightForWidth(channel1->sizePolicy().hasHeightForWidth());
        channel1->setSizePolicy(sizePolicy);
        channel1->setMinimumSize(QSize(60, 14));
        channel1->setMaximumSize(QSize(60, 14));
        channel1->setFont(font);
        channel1->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel1);

        channel2 = new QLineEdit(DataLaWidget);
        channel2->setObjectName(QStringLiteral("channel2"));
        sizePolicy.setHeightForWidth(channel2->sizePolicy().hasHeightForWidth());
        channel2->setSizePolicy(sizePolicy);
        channel2->setMinimumSize(QSize(60, 14));
        channel2->setMaximumSize(QSize(60, 14));
        channel2->setFont(font);
        channel2->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel2);

        channel3 = new QLineEdit(DataLaWidget);
        channel3->setObjectName(QStringLiteral("channel3"));
        sizePolicy.setHeightForWidth(channel3->sizePolicy().hasHeightForWidth());
        channel3->setSizePolicy(sizePolicy);
        channel3->setMinimumSize(QSize(60, 14));
        channel3->setMaximumSize(QSize(60, 14));
        channel3->setFont(font);
        channel3->setStyleSheet(QStringLiteral("background-color:#"));

        verticalLayout->addWidget(channel3);

        channel4 = new QLineEdit(DataLaWidget);
        channel4->setObjectName(QStringLiteral("channel4"));
        sizePolicy.setHeightForWidth(channel4->sizePolicy().hasHeightForWidth());
        channel4->setSizePolicy(sizePolicy);
        channel4->setMinimumSize(QSize(60, 14));
        channel4->setMaximumSize(QSize(60, 14));
        channel4->setFont(font);
        channel4->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel4);

        channel5 = new QLineEdit(DataLaWidget);
        channel5->setObjectName(QStringLiteral("channel5"));
        sizePolicy.setHeightForWidth(channel5->sizePolicy().hasHeightForWidth());
        channel5->setSizePolicy(sizePolicy);
        channel5->setMinimumSize(QSize(60, 14));
        channel5->setMaximumSize(QSize(60, 14));
        channel5->setFont(font);
        channel5->setStyleSheet(QStringLiteral("background-color:#"));

        verticalLayout->addWidget(channel5);

        channel6 = new QLineEdit(DataLaWidget);
        channel6->setObjectName(QStringLiteral("channel6"));
        sizePolicy.setHeightForWidth(channel6->sizePolicy().hasHeightForWidth());
        channel6->setSizePolicy(sizePolicy);
        channel6->setMinimumSize(QSize(60, 14));
        channel6->setMaximumSize(QSize(60, 14));
        channel6->setFont(font);
        channel6->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel6);

        channel7 = new QLineEdit(DataLaWidget);
        channel7->setObjectName(QStringLiteral("channel7"));
        sizePolicy.setHeightForWidth(channel7->sizePolicy().hasHeightForWidth());
        channel7->setSizePolicy(sizePolicy);
        channel7->setMinimumSize(QSize(60, 14));
        channel7->setMaximumSize(QSize(60, 14));
        channel7->setFont(font);
        channel7->setStyleSheet(QStringLiteral(""));

        verticalLayout->addWidget(channel7);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        expandButton = new QPushButton(DataLaWidget);
        expandButton->setObjectName(QStringLiteral("expandButton"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(expandButton->sizePolicy().hasHeightForWidth());
        expandButton->setSizePolicy(sizePolicy1);
        expandButton->setMinimumSize(QSize(60, 16));
        expandButton->setMaximumSize(QSize(60, 16));
        expandButton->setFont(font);

        verticalLayout->addWidget(expandButton);


        mainLayout->addLayout(verticalLayout);


        retranslateUi(DataLaWidget);

        QMetaObject::connectSlotsByName(DataLaWidget);
    } // setupUi

    void retranslateUi(QWidget *DataLaWidget)
    {
        expandButton->setText(QApplication::translate("DataLaWidget", "Expand", Q_NULLPTR));
        Q_UNUSED(DataLaWidget);
    } // retranslateUi

};

namespace Ui {
    class DataLaWidget: public Ui_DataLaWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DATALAWIDGET_H
