/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTableWidget *matrixWidget;
    QSpinBox *spinBoxColumns;
    QSpinBox *spinBoxRows;
    QPushButton *createSize;
    QLabel *label;
    QTableWidget *tableArgument;
    QTableWidget *tableB;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QComboBox *methodType;
    QPushButton *methodStart;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(560, 423);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        matrixWidget = new QTableWidget(centralwidget);
        matrixWidget->setObjectName("matrixWidget");
        matrixWidget->setGeometry(QRect(20, 40, 256, 256));
        spinBoxColumns = new QSpinBox(centralwidget);
        spinBoxColumns->setObjectName("spinBoxColumns");
        spinBoxColumns->setGeometry(QRect(20, 310, 80, 30));
        spinBoxColumns->setMinimum(1);
        spinBoxColumns->setValue(3);
        spinBoxRows = new QSpinBox(centralwidget);
        spinBoxRows->setObjectName("spinBoxRows");
        spinBoxRows->setGeometry(QRect(108, 310, 80, 30));
        spinBoxRows->setMinimum(1);
        spinBoxRows->setValue(3);
        createSize = new QPushButton(centralwidget);
        createSize->setObjectName("createSize");
        createSize->setGeometry(QRect(196, 310, 80, 30));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 256, 20));
        QFont font;
        font.setPointSize(10);
        label->setFont(font);
        tableArgument = new QTableWidget(centralwidget);
        tableArgument->setObjectName("tableArgument");
        tableArgument->setGeometry(QRect(300, 40, 90, 256));
        tableB = new QTableWidget(centralwidget);
        tableB->setObjectName("tableB");
        tableB->setGeometry(QRect(450, 40, 90, 256));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(405, 140, 31, 51));
        QFont font1;
        font1.setPointSize(36);
        label_2->setFont(font1);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(300, 10, 90, 20));
        label_3->setFont(font);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(450, 10, 90, 20));
        label_4->setFont(font);
        methodType = new QComboBox(centralwidget);
        methodType->addItem(QString());
        methodType->addItem(QString());
        methodType->addItem(QString());
        methodType->setObjectName("methodType");
        methodType->setGeometry(QRect(20, 350, 168, 30));
        methodStart = new QPushButton(centralwidget);
        methodStart->setObjectName("methodStart");
        methodStart->setGeometry(QRect(196, 350, 80, 30));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 560, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        createSize->setText(QCoreApplication::translate("MainWindow", "Set size", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\320\234\320\260\321\202\321\200\320\270\321\206\320\260 \320\220:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\320\222\320\265\320\272\321\202\320\276\321\200 X:", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\320\222\320\265\320\272\321\202\320\276\321\200 B:", nullptr));
        methodType->setItemText(0, QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264 \320\223\320\260\321\203\321\201\321\201\320\260", nullptr));
        methodType->setItemText(1, QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264 \320\277\321\200\320\276\321\201\321\202\321\213\321\205 \320\270\321\202\320\265\321\200\320\260\321\206\320\270\320\271", nullptr));
        methodType->setItemText(2, QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264 \320\277\321\200\320\276\320\263\320\276\320\275\320\272\320\270", nullptr));

        methodStart->setText(QCoreApplication::translate("MainWindow", "Start!", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
