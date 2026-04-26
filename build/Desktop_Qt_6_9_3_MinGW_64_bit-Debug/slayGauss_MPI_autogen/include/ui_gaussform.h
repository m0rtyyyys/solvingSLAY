/********************************************************************************
** Form generated from reading UI file 'gaussform.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAUSSFORM_H
#define UI_GAUSSFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_gaussForm
{
public:
    QTableWidget *tableTrMatrix;
    QTableWidget *tableVectorX;
    QTableWidget *tableVectorAX;

    void setupUi(QWidget *gaussForm)
    {
        if (gaussForm->objectName().isEmpty())
            gaussForm->setObjectName("gaussForm");
        gaussForm->resize(945, 463);
        tableTrMatrix = new QTableWidget(gaussForm);
        tableTrMatrix->setObjectName("tableTrMatrix");
        tableTrMatrix->setGeometry(QRect(20, 60, 342, 256));
        tableVectorX = new QTableWidget(gaussForm);
        tableVectorX->setObjectName("tableVectorX");
        tableVectorX->setGeometry(QRect(430, 60, 86, 256));
        tableVectorAX = new QTableWidget(gaussForm);
        tableVectorAX->setObjectName("tableVectorAX");
        tableVectorAX->setGeometry(QRect(570, 60, 86, 256));

        retranslateUi(gaussForm);

        QMetaObject::connectSlotsByName(gaussForm);
    } // setupUi

    void retranslateUi(QWidget *gaussForm)
    {
        gaussForm->setWindowTitle(QCoreApplication::translate("gaussForm", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class gaussForm: public Ui_gaussForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAUSSFORM_H
