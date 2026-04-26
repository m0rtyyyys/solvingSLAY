#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDebug>
#include <QTableWidget>
#include "gaussform.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void setMatrixSize();
    void setArgumentSize();
    void setBSize();
    void startCounting();
    void setTable(QTableWidget* table);
    private:
    Ui::MainWindow *ui;
    gaussForm gaussWindow;
};
#endif // MAINWINDOW_H
