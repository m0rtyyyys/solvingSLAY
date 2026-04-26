/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTableView *tableView;
    QTableWidget *matrixWidget;
    QSpinBox *spinBoxColumns;
    QSpinBox *spinBoxRows;
    QPushButton *createMatrix;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        tableView = new QTableView(centralwidget);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(20, 20, 256, 192));
        matrixWidget = new QTableWidget(centralwidget);
        matrixWidget->setObjectName("matrixWidget");
        matrixWidget->setGeometry(QRect(20, 230, 256, 192));
        spinBoxColumns = new QSpinBox(centralwidget);
        spinBoxColumns->setObjectName("spinBoxColumns");
        spinBoxColumns->setGeometry(QRect(300, 230, 81, 27));
        spinBoxColumns->setMinimum(1);
        spinBoxRows = new QSpinBox(centralwidget);
        spinBoxRows->setObjectName("spinBoxRows");
        spinBoxRows->setGeometry(QRect(390, 230, 81, 27));
        spinBoxRows->setMinimum(1);
        createMatrix = new QPushButton(centralwidget);
        createMatrix->setObjectName("createMatrix");
        createMatrix->setGeometry(QRect(300, 270, 81, 26));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 23));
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
        createMatrix->setText(QCoreApplication::translate("MainWindow", "Create", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
