#include <Eigen/Dense>
#include <iostream>
#include <QDebug>
#include "matrixOperations.h"

void gaussSolve(int rowsCount, int columnsCount, std::vector<double> A, std::vector<double> B)
{
    {
        triangularMatrix.clear();
        vectorX.clear();
        vectorAX.clear();
        isSolved = true;
    }

    int counter = 0;
    double detMatrix = 0;

    Eigen::MatrixXd matrix(rowsCount, columnsCount);
    Eigen::MatrixXd matrixExp(rowsCount, columnsCount + 1);
    Eigen::VectorXd b(rowsCount);
    Eigen::MatrixXd R(rowsCount, columnsCount + 1);
    Eigen::VectorXd x(rowsCount);
    Eigen::VectorXd Ax(rowsCount);

    detMatrix = matrix.determinant();

    if(detMatrix == 0)
    {
        isSolved = false;
        return;
    }
    //std::cout << "Enter values: ";
    //std::cin >> rowsCount >> columnsCount;

    //float elem[9] = {0.54, -0.04, 0.1, -0.04, 0.5, 0.12, 0.1, 0.12, 0.71};
    for(int i = 0; i < rowsCount; i++)
    {
        for(int j = 0; j < columnsCount; j++)
        {
            matrix(i,j) = A[counter];
            qDebug() << A[counter];
            counter++;
        }
    }

    //std::cout << "matrix =" << std::endl << matrix << std::endl;

    for(int i = 0; i < rowsCount; i++)
    {
        b(i) = B[i];
    }

    std::cout << "b =" << std::endl << b << std::endl;

    matrixExp << matrix, b;
    Eigen::HouseholderQR<Eigen::MatrixXd> qr(matrixExp);

    std::cout << "matrixExp = \n" << matrixExp << std::endl;


    R = qr.matrixQR().triangularView<Eigen::Upper>();

    for(int i = 0; i < rowsCount; i++)
    {
        for(int j = 0; j <= columnsCount; j++)
        {
            triangularMatrix.push_back(R(i,j));
        }
    }

    std::cout << "R =" << std::endl << R << std::endl;

    x << 0,0,0;

    //backward substitution
    int currRow = rowsCount - 1;

    for(int i = columnsCount - 1; i >= 0; i--)
    {
        for(int j = 0; j < rowsCount ; j++)
        {
            if(j == i)
            {
                continue;
            }
            R(currRow, columnsCount) -= R(currRow, j) * x(j);
        }
        double divisor = R(currRow, i);
        R.row(currRow) /= divisor;
        x(currRow) = R(currRow, columnsCount);
        currRow--;
    }

    for(int i = 0; i < rowsCount; i++)
    {
        vectorX.push_back(x(i, 0));
    }

    Ax = matrix * x;

    for(int i = 0; i < rowsCount; i++)
    {
        vectorAX.push_back(Ax(i,0));
    }

    std::cout << "matrixFinal = \n" << R << std::endl;
    std::cout << "X = \n" << x << std::endl;
    std::cout << "Ax = \n" << matrix * x << std::endl << "b =" << std::endl << b << std::endl;
}
