/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QGridLayout *gridLayout;
    QLabel *label_7;
    QLabel *label;
    QSpinBox *spinBox_2;
    QPushButton *pushButton_2;
    QLabel *label_6;
    QPushButton *pushButton;
    QLabel *label_10;
    QLabel *label_8;
    QLabel *label_5;
    QLabel *label_4;
    QComboBox *comboBox;
    QSpinBox *spinBox_3;
    QLabel *label_9;
    QLabel *label_3;
    QPushButton *pushButton_3;
    QSpacerItem *horizontalSpacer;
    QSpinBox *spinBox;
    QLabel *label_2;
    QComboBox *comboBox_2;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->setEnabled(true);
        Widget->resize(598, 467);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Widget->sizePolicy().hasHeightForWidth());
        Widget->setSizePolicy(sizePolicy);
        gridLayout = new QGridLayout(Widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_7 = new QLabel(Widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout->addWidget(label_7, 6, 0, 1, 2);

        label = new QLabel(Widget);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout->addWidget(label, 5, 0, 1, 1);

        spinBox_2 = new QSpinBox(Widget);
        spinBox_2->setObjectName(QString::fromUtf8("spinBox_2"));
        spinBox_2->setMinimumSize(QSize(0, 0));
        spinBox_2->setMinimum(1);

        gridLayout->addWidget(spinBox_2, 8, 1, 1, 1);

        pushButton_2 = new QPushButton(Widget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        gridLayout->addWidget(pushButton_2, 3, 1, 1, 1);

        label_6 = new QLabel(Widget);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout->addWidget(label_6, 4, 0, 1, 2);

        pushButton = new QPushButton(Widget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setEnabled(true);

        gridLayout->addWidget(pushButton, 3, 2, 1, 1);

        label_10 = new QLabel(Widget);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout->addWidget(label_10, 0, 0, 1, 1);

        label_8 = new QLabel(Widget);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout->addWidget(label_8, 10, 0, 1, 1);

        label_5 = new QLabel(Widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout->addWidget(label_5, 2, 0, 1, 2);

        label_4 = new QLabel(Widget);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout->addWidget(label_4, 5, 2, 1, 1);

        comboBox = new QComboBox(Widget);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));

        gridLayout->addWidget(comboBox, 3, 0, 1, 1);

        spinBox_3 = new QSpinBox(Widget);
        spinBox_3->setObjectName(QString::fromUtf8("spinBox_3"));
        spinBox_3->setMinimum(1);

        gridLayout->addWidget(spinBox_3, 7, 1, 1, 1);

        label_9 = new QLabel(Widget);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout->addWidget(label_9, 8, 2, 1, 1);

        label_3 = new QLabel(Widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout->addWidget(label_3, 7, 0, 1, 1);

        pushButton_3 = new QPushButton(Widget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

        gridLayout->addWidget(pushButton_3, 11, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 5, 3, 1, 1);

        spinBox = new QSpinBox(Widget);
        spinBox->setObjectName(QString::fromUtf8("spinBox"));
        spinBox->setMinimum(1);

        gridLayout->addWidget(spinBox, 5, 1, 1, 1);

        label_2 = new QLabel(Widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout->addWidget(label_2, 8, 0, 1, 1);

        comboBox_2 = new QComboBox(Widget);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName(QString::fromUtf8("comboBox_2"));

        gridLayout->addWidget(comboBox_2, 1, 0, 1, 1);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "\345\205\255\347\273\264\345\212\233\344\277\256\346\224\271ID\345\267\245\345\205\267", nullptr));
        label_7->setText(QCoreApplication::translate("Widget", "4.\345\241\253\345\206\231\345\205\255\347\273\264\345\212\233\347\232\204\346\216\245\346\224\266ID\345\222\214\345\217\221\351\200\201ID(\345\215\201\350\277\233\345\210\266)", nullptr));
        label->setText(QCoreApplication::translate("Widget", "\345\205\255\347\273\264\345\212\233\345\275\223\345\211\215\346\216\245\346\224\266ID", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Widget", "\346\220\234\347\264\242\344\270\262\345\217\243", nullptr));
        label_6->setText(QCoreApplication::translate("Widget", "3.\345\241\253\345\206\231\345\275\223\345\211\215\345\205\255\347\273\264\345\212\233\347\232\204\346\216\245\346\224\266ID(\345\215\201\350\277\233\345\210\266)", nullptr));
        pushButton->setText(QCoreApplication::translate("Widget", "\346\211\223\345\274\200\344\270\262\345\217\243", nullptr));
        label_10->setText(QCoreApplication::translate("Widget", "1.\351\200\211\346\213\251\345\205\255\347\273\264\345\212\233\345\223\201\347\211\214", nullptr));
        label_8->setText(QCoreApplication::translate("Widget", "5.\344\277\256\346\224\271ID", nullptr));
        label_5->setText(QCoreApplication::translate("Widget", "2.\346\220\234\347\264\242\345\271\266\346\211\223\345\274\200\344\270\262\345\217\243\345\222\214\345\205\255\347\273\264\345\212\233\345\273\272\347\253\213\351\200\232\350\256\257", nullptr));
        label_4->setText(QCoreApplication::translate("Widget", "\346\217\220\347\244\272\357\274\201\346\255\243\345\270\270\346\203\205\345\206\265\344\270\213\n"
"\345\267\246\345\205\255\347\273\264\345\212\233\346\216\245\346\224\266ID\344\270\27214\n"
"\345\217\263\345\205\255\347\273\264\345\212\233\346\216\245\346\224\266ID\344\270\27224", nullptr));
        label_9->setText(QCoreApplication::translate("Widget", "\346\217\220\347\244\272\357\274\201\346\255\243\345\270\270\346\203\205\345\206\265\344\270\213\n"
"\345\267\246\345\205\255\347\273\264\345\212\233\345\217\221\351\200\201ID\344\270\27211\n"
"\345\217\263\345\205\255\347\273\264\345\212\233\345\217\221\351\200\201ID\344\270\27221", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "\344\277\256\346\224\271\345\205\255\347\273\264\345\212\233\346\216\245\346\224\266ID\344\270\272", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Widget", "\344\277\256\346\224\271ID", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "\344\277\256\346\224\271\345\205\255\347\273\264\345\212\233\345\217\221\351\200\201ID\344\270\272", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("Widget", "\345\235\244\347\273\264", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("Widget", "\345\256\207\347\253\213", nullptr));

    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
