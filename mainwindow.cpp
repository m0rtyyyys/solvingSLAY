#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "matrixOperations.h"
#include <QHeaderView>
#include <QStringView>
#include <QErrorMessage>

float defaultValues[12] = {0.54, -0.04, 0.1, -0.04, 0.5, 0.12, 0.1, 0.12, 0.71, 0.33, -0.05, 0.28};
int idx = 0;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->createSize, &QPushButton::clicked, this, &MainWindow::setMatrixSize);
    connect(ui->createSize, &QPushButton::clicked, this, &MainWindow::setArgumentSize);
    connect(ui->createSize, &QPushButton::clicked, this, &MainWindow::setBSize);
    connect(ui->methodStart, &QPushButton::clicked, this, &MainWindow::startCounting);

    ui->matrixWidget->horizontalHeader()->setVisible(false);
    ui->matrixWidget->verticalHeader()->setVisible(false);
    ui->matrixWidget->setFrameShape(QFrame::NoFrame);
    ui->matrixWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->matrixWidget->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    ui->tableArgument->horizontalHeader()->setVisible(false);
    ui->tableArgument->verticalHeader()->setVisible(false);
    ui->tableArgument->setFrameShape(QFrame::NoFrame);
    ui->tableArgument->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableArgument->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableArgument->setEditTriggers(QAbstractItemView::NoEditTriggers);

    ui->tableB->horizontalHeader()->setVisible(false);
    ui->tableB->verticalHeader()->setVisible(false);
    ui->tableB->setFrameShape(QFrame::NoFrame);
    ui->tableB->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableB->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    MainWindow::setMatrixSize();
    MainWindow::setArgumentSize();
    MainWindow::setBSize();

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            ui->matrixWidget->setItem(i, j, new QTableWidgetItem(QString::number(defaultValues[idx])));
            idx++;
        }
    }

    for(int i = 0; i < 3; i++)
    {
        ui->tableB->setItem(i, 0, new QTableWidgetItem(QString::number(defaultValues[idx])));
        idx++;
    }

    qDebug() << "!!! APP STARTED !!!";
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::setMatrixSize()
{
    ui->matrixWidget->clear();
    int rowsCount = ui->spinBoxRows->value();
    int columnsCount = ui->spinBoxColumns->value();
    qDebug() << "Rows:" << rowsCount << "Cols:" << columnsCount;

    ui->matrixWidget->setRowCount(rowsCount);

    ui->matrixWidget->setColumnCount(columnsCount);

    for(int i = 0; i < rowsCount; i++)
    {
        for(int j = 0; j < columnsCount; j++)
        {
            ui->matrixWidget->setItem(i, j, new QTableWidgetItem("0"));
        }
    }
}


void MainWindow::setArgumentSize()
{
    ui->tableArgument->clear();
    int rowsCount = ui->spinBoxRows->value();
    ui->tableArgument->setRowCount(rowsCount);
    ui->tableArgument->setColumnCount(1);
    for(int i = 0; i < rowsCount; i++)
    {
        ui->tableArgument->setItem(i, 0, new QTableWidgetItem("x_" + QString::number(i+1)));
    }
}

void MainWindow::setBSize()
{
    ui->tableB->clear();
    int rowsCount = ui->spinBoxRows->value();
    ui->tableB->setRowCount(rowsCount);
    ui->tableB->setColumnCount(1);
    for(int i = 0; i < rowsCount; i++)
    {
        ui->tableB->setItem(i, 0, new QTableWidgetItem("0"));
    }
}


void MainWindow::startCounting()
{
    int type = ui->methodType->currentIndex();
    int rowsCount = ui->spinBoxRows->value();
    int columnsCount = ui->spinBoxColumns->value();
    std::vector<double> matrixA, vectorB;
    //gaussForm* gaussF = &gaussWindow;
    switch (type) {
    case 0:
        for(int i = 0; i < rowsCount; i++)
        {
            for(int j = 0; j < columnsCount; j++)
            {
                QTableWidgetItem *currAij = ui->matrixWidget->item(i,j);
                if(currAij)
                {
                    bool ok;
                    double memberA = currAij->text().toDouble(&ok);

                    if(ok)
                    {
                        matrixA.push_back(memberA);
                    }
                    else
                    {
                        matrixA.push_back(0);
                    }
                }
            }
        }

        for(int i = 0; i < rowsCount; i++)
        {
            QTableWidgetItem *currBij = ui->tableB->item(i,0);
            if(currBij)
                {
                bool ok;
                double memberB = currBij->text().toDouble(&ok);

                if(ok)
                {
                    vectorB.push_back(memberB);
                }
                else
                {
                    vectorB.push_back(0);
                }
            }
        }
        gaussSolve(rowsCount, columnsCount, matrixA, vectorB);
        if(isSolved == false)
        {
            (new QErrorMessage(this))->showMessage("Определитель матрицы А = 0!!!");
        }
        else
        {
            gaussWindow.fillWidgets(triangularMatrix, vectorX, vectorAX, rowsCount, columnsCount);
            gaussWindow.show();
        }
        break;
    default:
        break;
    }
}
