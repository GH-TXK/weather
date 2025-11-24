/********************************************************************************
** Form generated from reading UI file 'weather.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WEATHER_H
#define UI_WEATHER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Weather
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QLineEdit *cityLineEdit;
    QLabel *titileLb;
    QLabel *DataLb;
    QFrame *hLine_1;
    QFrame *hLine_10;
    QFrame *hLine_11;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLabel *label;
    QLabel *label_5;
    QLabel *label_3;
    QLabel *label_7;
    QLabel *label_4;
    QLabel *label_6;
    QLabel *label_8;
    QWidget *gridLayoutWidget_2;
    QGridLayout *gridLayout_2;
    QLabel *label_24;
    QLabel *label_10;
    QLabel *label_17;
    QLabel *label_31;
    QLabel *label_36;
    QLabel *label_13;
    QLabel *label_27;
    QLabel *label_18;
    QLabel *label_19;
    QLabel *label_37;
    QLabel *label_38;
    QLabel *label_43;
    QLabel *label_29;
    QLabel *label_16;
    QLabel *label_35;
    QLabel *label_9;
    QLabel *label_42;
    QLabel *label_39;
    QLabel *label_11;
    QLabel *label_15;
    QLabel *label_30;
    QLabel *label_23;
    QLabel *label_14;
    QLabel *label_26;
    QLabel *label_33;
    QLabel *label_34;
    QLabel *label_21;
    QLabel *label_32;
    QLabel *label_41;
    QLabel *label_28;
    QLabel *label_12;
    QLabel *label_22;
    QLabel *label_40;
    QLabel *label_44;
    QLabel *label_45;
    QLabel *label_46;
    QLabel *label_25;
    QLabel *label_20;
    QLabel *label_47;
    QLabel *label_48;
    QLabel *label_49;
    QLabel *label_50;
    QLabel *label_51;
    QStatusBar *statusbar;

    void setupUi(QWidget *Weather)
    {
        if (Weather->objectName().isEmpty())
            Weather->setObjectName("Weather");
        Weather->resize(800, 450);
        centralwidget = new QWidget(Weather);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setGeometry(QRect(0, 0, 800, 450));
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(0, 0, 800, 450));
        cityLineEdit = new QLineEdit(widget);
        cityLineEdit->setObjectName("cityLineEdit");
        cityLineEdit->setGeometry(QRect(575, 10, 171, 31));
        cityLineEdit->setCursor(QCursor(Qt::CursorShape::SizeVerCursor));
        cityLineEdit->setStyleSheet(QString::fromUtf8(""));
        titileLb = new QLabel(widget);
        titileLb->setObjectName("titileLb");
        titileLb->setGeometry(QRect(30, 10, 211, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\347\220\245\347\217\200")});
        font.setPointSize(20);
        titileLb->setFont(font);
        DataLb = new QLabel(widget);
        DataLb->setObjectName("DataLb");
        DataLb->setGeometry(QRect(320, 10, 121, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\344\270\255\345\256\213")});
        font1.setPointSize(16);
        DataLb->setFont(font1);
        DataLb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        hLine_1 = new QFrame(widget);
        hLine_1->setObjectName("hLine_1");
        hLine_1->setGeometry(QRect(0, 50, 800, 20));
        hLine_1->setFrameShape(QFrame::Shape::HLine);
        hLine_1->setFrameShadow(QFrame::Shadow::Sunken);
        hLine_10 = new QFrame(widget);
        hLine_10->setObjectName("hLine_10");
        hLine_10->setGeometry(QRect(0, 170, 800, 3));
        hLine_10->setFrameShape(QFrame::Shape::HLine);
        hLine_10->setFrameShadow(QFrame::Shadow::Sunken);
        hLine_11 = new QFrame(widget);
        hLine_11->setObjectName("hLine_11");
        hLine_11->setGeometry(QRect(0, 290, 360, 3));
        hLine_11->setFrameShape(QFrame::Shape::HLine);
        hLine_11->setFrameShadow(QFrame::Shadow::Sunken);
        gridLayoutWidget = new QWidget(widget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(0, 170, 361, 121));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(gridLayoutWidget);
        label_2->setObjectName("label_2");
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_2, 0, 1, 1, 2);

        label = new QLabel(gridLayoutWidget);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8(""));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        label_5 = new QLabel(gridLayoutWidget);
        label_5->setObjectName("label_5");
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_5, 1, 0, 1, 1);

        label_3 = new QLabel(gridLayoutWidget);
        label_3->setObjectName("label_3");
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_3, 2, 0, 1, 1);

        label_7 = new QLabel(gridLayoutWidget);
        label_7->setObjectName("label_7");
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_7, 3, 0, 1, 1);

        label_4 = new QLabel(gridLayoutWidget);
        label_4->setObjectName("label_4");
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_4, 1, 1, 1, 2);

        label_6 = new QLabel(gridLayoutWidget);
        label_6->setObjectName("label_6");
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_6, 2, 1, 1, 2);

        label_8 = new QLabel(gridLayoutWidget);
        label_8->setObjectName("label_8");
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_8, 3, 1, 1, 2);

        gridLayoutWidget_2 = new QWidget(widget);
        gridLayoutWidget_2->setObjectName("gridLayoutWidget_2");
        gridLayoutWidget_2->setGeometry(QRect(370, 60, 431, 381));
        gridLayout_2 = new QGridLayout(gridLayoutWidget_2);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        label_24 = new QLabel(gridLayoutWidget_2);
        label_24->setObjectName("label_24");

        gridLayout_2->addWidget(label_24, 10, 0, 1, 1);

        label_10 = new QLabel(gridLayoutWidget_2);
        label_10->setObjectName("label_10");

        gridLayout_2->addWidget(label_10, 0, 1, 1, 1);

        label_17 = new QLabel(gridLayoutWidget_2);
        label_17->setObjectName("label_17");

        gridLayout_2->addWidget(label_17, 3, 0, 1, 1);

        label_31 = new QLabel(gridLayoutWidget_2);
        label_31->setObjectName("label_31");

        gridLayout_2->addWidget(label_31, 4, 2, 2, 1);

        label_36 = new QLabel(gridLayoutWidget_2);
        label_36->setObjectName("label_36");

        gridLayout_2->addWidget(label_36, 2, 2, 1, 1);

        label_13 = new QLabel(gridLayoutWidget_2);
        label_13->setObjectName("label_13");

        gridLayout_2->addWidget(label_13, 0, 4, 1, 1);

        label_27 = new QLabel(gridLayoutWidget_2);
        label_27->setObjectName("label_27");

        gridLayout_2->addWidget(label_27, 10, 3, 1, 1);

        label_18 = new QLabel(gridLayoutWidget_2);
        label_18->setObjectName("label_18");

        gridLayout_2->addWidget(label_18, 3, 1, 1, 1);

        label_19 = new QLabel(gridLayoutWidget_2);
        label_19->setObjectName("label_19");

        gridLayout_2->addWidget(label_19, 4, 0, 2, 1);

        label_37 = new QLabel(gridLayoutWidget_2);
        label_37->setObjectName("label_37");

        gridLayout_2->addWidget(label_37, 1, 2, 1, 1);

        label_38 = new QLabel(gridLayoutWidget_2);
        label_38->setObjectName("label_38");

        gridLayout_2->addWidget(label_38, 2, 3, 1, 1);

        label_43 = new QLabel(gridLayoutWidget_2);
        label_43->setObjectName("label_43");

        gridLayout_2->addWidget(label_43, 1, 4, 1, 1);

        label_29 = new QLabel(gridLayoutWidget_2);
        label_29->setObjectName("label_29");

        gridLayout_2->addWidget(label_29, 10, 5, 1, 1);

        label_16 = new QLabel(gridLayoutWidget_2);
        label_16->setObjectName("label_16");

        gridLayout_2->addWidget(label_16, 2, 0, 1, 1);

        label_35 = new QLabel(gridLayoutWidget_2);
        label_35->setObjectName("label_35");

        gridLayout_2->addWidget(label_35, 3, 2, 1, 1);

        label_9 = new QLabel(gridLayoutWidget_2);
        label_9->setObjectName("label_9");

        gridLayout_2->addWidget(label_9, 0, 0, 1, 1);

        label_42 = new QLabel(gridLayoutWidget_2);
        label_42->setObjectName("label_42");

        gridLayout_2->addWidget(label_42, 2, 4, 1, 1);

        label_39 = new QLabel(gridLayoutWidget_2);
        label_39->setObjectName("label_39");

        gridLayout_2->addWidget(label_39, 3, 3, 1, 1);

        label_11 = new QLabel(gridLayoutWidget_2);
        label_11->setObjectName("label_11");

        gridLayout_2->addWidget(label_11, 0, 2, 1, 1);

        label_15 = new QLabel(gridLayoutWidget_2);
        label_15->setObjectName("label_15");

        gridLayout_2->addWidget(label_15, 1, 0, 1, 1);

        label_30 = new QLabel(gridLayoutWidget_2);
        label_30->setObjectName("label_30");

        gridLayout_2->addWidget(label_30, 4, 1, 2, 1);

        label_23 = new QLabel(gridLayoutWidget_2);
        label_23->setObjectName("label_23");

        gridLayout_2->addWidget(label_23, 1, 1, 1, 1);

        label_14 = new QLabel(gridLayoutWidget_2);
        label_14->setObjectName("label_14");

        gridLayout_2->addWidget(label_14, 0, 5, 1, 1);

        label_26 = new QLabel(gridLayoutWidget_2);
        label_26->setObjectName("label_26");

        gridLayout_2->addWidget(label_26, 10, 2, 1, 1);

        label_33 = new QLabel(gridLayoutWidget_2);
        label_33->setObjectName("label_33");

        gridLayout_2->addWidget(label_33, 4, 4, 2, 1);

        label_34 = new QLabel(gridLayoutWidget_2);
        label_34->setObjectName("label_34");

        gridLayout_2->addWidget(label_34, 4, 5, 2, 1);

        label_21 = new QLabel(gridLayoutWidget_2);
        label_21->setObjectName("label_21");

        gridLayout_2->addWidget(label_21, 10, 1, 1, 1);

        label_32 = new QLabel(gridLayoutWidget_2);
        label_32->setObjectName("label_32");

        gridLayout_2->addWidget(label_32, 4, 3, 2, 1);

        label_41 = new QLabel(gridLayoutWidget_2);
        label_41->setObjectName("label_41");

        gridLayout_2->addWidget(label_41, 3, 4, 1, 1);

        label_28 = new QLabel(gridLayoutWidget_2);
        label_28->setObjectName("label_28");

        gridLayout_2->addWidget(label_28, 10, 4, 1, 1);

        label_12 = new QLabel(gridLayoutWidget_2);
        label_12->setObjectName("label_12");

        gridLayout_2->addWidget(label_12, 0, 3, 1, 1);

        label_22 = new QLabel(gridLayoutWidget_2);
        label_22->setObjectName("label_22");

        gridLayout_2->addWidget(label_22, 2, 1, 1, 1);

        label_40 = new QLabel(gridLayoutWidget_2);
        label_40->setObjectName("label_40");

        gridLayout_2->addWidget(label_40, 1, 3, 1, 1);

        label_44 = new QLabel(gridLayoutWidget_2);
        label_44->setObjectName("label_44");

        gridLayout_2->addWidget(label_44, 3, 5, 1, 1);

        label_45 = new QLabel(gridLayoutWidget_2);
        label_45->setObjectName("label_45");

        gridLayout_2->addWidget(label_45, 2, 5, 1, 1);

        label_46 = new QLabel(gridLayoutWidget_2);
        label_46->setObjectName("label_46");

        gridLayout_2->addWidget(label_46, 1, 5, 1, 1);

        label_25 = new QLabel(gridLayoutWidget_2);
        label_25->setObjectName("label_25");

        gridLayout_2->addWidget(label_25, 7, 0, 3, 6);

        label_20 = new QLabel(gridLayoutWidget_2);
        label_20->setObjectName("label_20");

        gridLayout_2->addWidget(label_20, 6, 0, 1, 1);

        label_47 = new QLabel(gridLayoutWidget_2);
        label_47->setObjectName("label_47");

        gridLayout_2->addWidget(label_47, 6, 1, 1, 1);

        label_48 = new QLabel(gridLayoutWidget_2);
        label_48->setObjectName("label_48");

        gridLayout_2->addWidget(label_48, 6, 2, 1, 1);

        label_49 = new QLabel(gridLayoutWidget_2);
        label_49->setObjectName("label_49");

        gridLayout_2->addWidget(label_49, 6, 3, 1, 1);

        label_50 = new QLabel(gridLayoutWidget_2);
        label_50->setObjectName("label_50");

        gridLayout_2->addWidget(label_50, 6, 4, 1, 1);

        label_51 = new QLabel(gridLayoutWidget_2);
        label_51->setObjectName("label_51");

        gridLayout_2->addWidget(label_51, 6, 5, 1, 1);

        statusbar = new QStatusBar(Weather);
        statusbar->setObjectName("statusbar");
        statusbar->setGeometry(QRect(0, 0, 16, 20));

        retranslateUi(Weather);

        QMetaObject::connectSlotsByName(Weather);
    } // setupUi

    void retranslateUi(QWidget *Weather)
    {
        Weather->setWindowTitle(QCoreApplication::translate("Weather", "Weather", nullptr));
        titileLb->setText(QCoreApplication::translate("Weather", "weather-forecast", nullptr));
        DataLb->setText(QCoreApplication::translate("Weather", "2025-09-09", nullptr));
        label_2->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_5->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_6->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_8->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_24->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_10->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_17->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_31->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_36->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_13->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_27->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_18->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_19->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_37->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_38->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_43->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_29->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_16->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_35->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_9->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_42->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_39->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_11->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_15->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_30->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_23->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_14->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_26->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_33->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_34->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_21->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_32->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_41->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_28->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_12->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_22->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_40->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_44->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_45->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_46->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_25->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_20->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_47->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_48->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_49->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_50->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
        label_51->setText(QCoreApplication::translate("Weather", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Weather: public Ui_Weather {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WEATHER_H
