/********************************************************************************
** Form generated from reading UI file 'datawidget.ui'
**
** Created by: Qt User Interface Compiler version 5.9.5
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DATAWIDGET_H
#define UI_DATAWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DataWidget
{
public:
    QHBoxLayout *mainLayout;
    QVBoxLayout *DataWidgetLayout;
    QSpacerItem *verticalSpacer;
    QLabel *freq0;
    QLineEdit *channel0;
    QLabel *freq1;
    QLineEdit *channel1;
    QLabel *freq2;
    QLineEdit *channel2;
    QLabel *freq3;
    QLineEdit *channel3;
    QSpacerItem *verticalSpacer_2;
    QPushButton *expandButton;

    void setupUi(QWidget *DataWidget)
    {
        if (DataWidget->objectName().isEmpty())
            DataWidget->setObjectName(QStringLiteral("DataWidget"));
        DataWidget->resize(94, 187);
        DataWidget->setWindowTitle(QStringLiteral("Form"));
        mainLayout = new QHBoxLayout(DataWidget);
        mainLayout->setSpacing(3);
        mainLayout->setObjectName(QStringLiteral("mainLayout"));
        mainLayout->setContentsMargins(0, 0, 0, 0);
        DataWidgetLayout = new QVBoxLayout();
        DataWidgetLayout->setSpacing(3);
        DataWidgetLayout->setObjectName(QStringLiteral("DataWidgetLayout"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        DataWidgetLayout->addItem(verticalSpacer);

        freq0 = new QLabel(DataWidget);
        freq0->setObjectName(QStringLiteral("freq0"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(freq0->sizePolicy().hasHeightForWidth());
        freq0->setSizePolicy(sizePolicy);
        freq0->setMaximumSize(QSize(60, 11));
        QFont font;
        font.setPointSize(7);
        font.setBold(true);
        font.setWeight(75);
        freq0->setFont(font);
        freq0->setText(QStringLiteral("TextLabel"));

        DataWidgetLayout->addWidget(freq0);

        channel0 = new QLineEdit(DataWidget);
        channel0->setObjectName(QStringLiteral("channel0"));
        QSizePolicy sizePolicy1(QSizePolicy::Ignored, QSizePolicy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(channel0->sizePolicy().hasHeightForWidth());
        channel0->setSizePolicy(sizePolicy1);
        channel0->setMinimumSize(QSize(0, 0));
        channel0->setMaximumSize(QSize(60, 15));
        channel0->setFont(font);
        channel0->setStyleSheet(QStringLiteral(""));

        DataWidgetLayout->addWidget(channel0);

        freq1 = new QLabel(DataWidget);
        freq1->setObjectName(QStringLiteral("freq1"));
        sizePolicy.setHeightForWidth(freq1->sizePolicy().hasHeightForWidth());
        freq1->setSizePolicy(sizePolicy);
        freq1->setMaximumSize(QSize(60, 11));
        freq1->setFont(font);
        freq1->setText(QStringLiteral("TextLabel"));

        DataWidgetLayout->addWidget(freq1);

        channel1 = new QLineEdit(DataWidget);
        channel1->setObjectName(QStringLiteral("channel1"));
        sizePolicy1.setHeightForWidth(channel1->sizePolicy().hasHeightForWidth());
        channel1->setSizePolicy(sizePolicy1);
        channel1->setMinimumSize(QSize(0, 0));
        channel1->setMaximumSize(QSize(60, 15));
        channel1->setFont(font);
        channel1->setStyleSheet(QStringLiteral(""));

        DataWidgetLayout->addWidget(channel1);

        freq2 = new QLabel(DataWidget);
        freq2->setObjectName(QStringLiteral("freq2"));
        sizePolicy.setHeightForWidth(freq2->sizePolicy().hasHeightForWidth());
        freq2->setSizePolicy(sizePolicy);
        freq2->setMaximumSize(QSize(60, 11));
        freq2->setFont(font);
        freq2->setText(QStringLiteral("TextLabel"));

        DataWidgetLayout->addWidget(freq2);

        channel2 = new QLineEdit(DataWidget);
        channel2->setObjectName(QStringLiteral("channel2"));
        sizePolicy1.setHeightForWidth(channel2->sizePolicy().hasHeightForWidth());
        channel2->setSizePolicy(sizePolicy1);
        channel2->setMinimumSize(QSize(0, 0));
        channel2->setMaximumSize(QSize(60, 15));
        channel2->setFont(font);
        channel2->setStyleSheet(QStringLiteral(""));

        DataWidgetLayout->addWidget(channel2);

        freq3 = new QLabel(DataWidget);
        freq3->setObjectName(QStringLiteral("freq3"));
        sizePolicy.setHeightForWidth(freq3->sizePolicy().hasHeightForWidth());
        freq3->setSizePolicy(sizePolicy);
        freq3->setMaximumSize(QSize(60, 11));
        freq3->setFont(font);
        freq3->setText(QStringLiteral("TextLabel"));

        DataWidgetLayout->addWidget(freq3);

        channel3 = new QLineEdit(DataWidget);
        channel3->setObjectName(QStringLiteral("channel3"));
        sizePolicy1.setHeightForWidth(channel3->sizePolicy().hasHeightForWidth());
        channel3->setSizePolicy(sizePolicy1);
        channel3->setMinimumSize(QSize(0, 0));
        channel3->setMaximumSize(QSize(60, 15));
        channel3->setFont(font);
        channel3->setStyleSheet(QStringLiteral("background-color:#"));

        DataWidgetLayout->addWidget(channel3);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        DataWidgetLayout->addItem(verticalSpacer_2);

        expandButton = new QPushButton(DataWidget);
        expandButton->setObjectName(QStringLiteral("expandButton"));
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(expandButton->sizePolicy().hasHeightForWidth());
        expandButton->setSizePolicy(sizePolicy2);
        expandButton->setMinimumSize(QSize(60, 16));
        expandButton->setMaximumSize(QSize(60, 16));
        expandButton->setFont(font);

        DataWidgetLayout->addWidget(expandButton);


        mainLayout->addLayout(DataWidgetLayout);


        retranslateUi(DataWidget);

        QMetaObject::connectSlotsByName(DataWidget);
    } // setupUi

    void retranslateUi(QWidget *DataWidget)
    {
        expandButton->setText(QApplication::translate("DataWidget", "Expand", Q_NULLPTR));
        Q_UNUSED(DataWidget);
    } // retranslateUi

};

namespace Ui {
    class DataWidget: public Ui_DataWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DATAWIDGET_H
