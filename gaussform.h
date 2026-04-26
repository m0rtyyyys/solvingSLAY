#ifndef GAUSSFORM_H
#define GAUSSFORM_H

#include <QWidget>

namespace Ui {
class gaussForm;
}

class gaussForm : public QWidget
{
    Q_OBJECT

public:
    explicit gaussForm(QWidget *parent = nullptr);
    ~gaussForm();
    void fillWidgets(std::vector<double> trMat, std::vector<double> vX, std::vector<double> vAX, int rowsCount, int columnsCount);

private:
    Ui::gaussForm *ui;
};

#endif // GAUSSFORM_H
