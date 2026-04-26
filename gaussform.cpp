#include "gaussform.h"
#include "ui_gaussform.h"

gaussForm::gaussForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::gaussForm)
{
    ui->setupUi(this);

    ui->tableTrMatrix->horizontalHeader()->setVisible(false);
    ui->tableTrMatrix->verticalHeader()->setVisible(false);
    ui->tableTrMatrix->setFrameShape(QFrame::NoFrame);
    ui->tableTrMatrix->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableTrMatrix->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableTrMatrix->setEditTriggers(QAbstractItemView::NoEditTriggers);

    ui->tableVectorX->horizontalHeader()->setVisible(false);
    ui->tableVectorX->verticalHeader()->setVisible(false);
    ui->tableVectorX->setFrameShape(QFrame::NoFrame);
    ui->tableVectorX->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableVectorX->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableVectorX->setEditTriggers(QAbstractItemView::NoEditTriggers);

    ui->tableVectorAX->horizontalHeader()->setVisible(false);
    ui->tableVectorAX->verticalHeader()->setVisible(false);
    ui->tableVectorAX->setFrameShape(QFrame::NoFrame);
    ui->tableVectorAX->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableVectorAX->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableVectorAX->setEditTriggers(QAbstractItemView::NoEditTriggers);
}

gaussForm::~gaussForm()
{
    delete ui;
}


void gaussForm::fillWidgets(std::vector<double> trMat, std::vector<double> vX, std::vector<double> vAX, int rowsCount, int columnsCount)
{
    ui->tableTrMatrix->setRowCount(rowsCount);
    ui->tableTrMatrix->setColumnCount(columnsCount + 1);

    ui->tableVectorX->setRowCount(rowsCount);
    ui->tableVectorX->setColumnCount(1);

    ui->tableVectorAX->setRowCount(rowsCount);
    ui->tableVectorAX->setColumnCount(1);
    int itr = 0;
    for(int i = 0; i < rowsCount; i++)
    {
        for(int j = 0; j <= columnsCount; j++)
        {
            ui->tableTrMatrix->setItem(i, j, new QTableWidgetItem(QString::number(trMat[itr])));
            itr++;
        }
    }
    qDebug() << "checkpoint1";
    for(int i = 0; i < rowsCount; i++)
    {
        ui->tableVectorX->setItem(i, 0, new QTableWidgetItem(QString::number(vX[i])));
    }
    qDebug() << "checkpoint1";
    for(int i = 0; i < rowsCount; i++)
    {
        ui->tableVectorAX->setItem(i, 0, new QTableWidgetItem(QString::number(vAX[i])));
    }
    qDebug() << "checkpoint1";
}
