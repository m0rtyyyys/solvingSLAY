#include <iostream>
#include <Eigen/Dense>
#include <vector>

void matrixMPI(int rowsCount, int columnsCount)
{
    std::vector<double> koef;

    Eigen::MatrixXd matrixA(rowsCount, columnsCount);
    Eigen::MatrixXd matrixB(rowsCount, columnsCount);
    Eigen::VectorXd vectorBeta(rowsCount);
    Eigen::VectorXd vectorXact(rowsCount);
    Eigen::VectorXd vectorXlast(rowsCount);
    Eigen::VectorXd vectorEps(rowsCount);
    Eigen::VectorXd vectorAbs(rowsCount);

    vectorEps << 0.01, 0.01, 0.01;

    matrixA << 20, 4, -8, -3, 15, 5, 6, 3, -18;

    if(!matrixA.determinant())
    {
        std::cout<< "detA = 0!!";
    }

    vectorBeta << 1, -2, 3;
    matrixB = matrixA;

    for(int i = 0; i < rowsCount; i++)
    {
        for(int j = 0; j < columnsCount; j++)
        {
            if(i==j)
            {
                koef.push_back(matrixA(i,j));
                matrixB(i,j) = 0;
            }
            matrixB(i,j) = -matrixA(i,j);
        }
    }

    for(int i = 0; i < rowsCount; i++)
    {
        matrixB.row(i) /= koef[i];
        vectorBeta(i) /= koef[i];
    }
    std::cout << matrixB << std::endl << vectorBeta;

    vectorXlast = vectorBeta;
    int eqCounter = 0;
    while(eqCounter != rowsCount)
    {
        vectorXact = matrixB * vectorXlast + vectorBeta;
        for(int i =0; i < rowsCount; i++)
        {
            vectorAbs(i) = std::abs(vectorXact(i) - vectorXlast(i));
        }
        eqCounter = 0;
        for(int i = 0; i < rowsCount; i++)
        {
            if(vectorAbs(i) < vectorEps(i))
            {
                eqCounter++;
            }
        } 
        std::cout << "\nX_act: \n" << vectorXact;  
        vectorXlast = vectorXact;
    }   
    matrixA << 20, 4, -8, -3, 15, 5, 6, 3, -18;
    std::cout << "\nchecking: \n" << matrixA * vectorXlast;
}

int main(int, char**){
    int rowsCount = 3; 
    int columnsCount = 3;
    int counter = 0;
    //std::cout << "Enter values: ";
    //std::cin >> rowsCount >> columnsCount;
    Eigen::MatrixXd matrix(rowsCount, columnsCount);
    float elem[9] = {0.54, -0.04, 0.1, -0.04, 0.5, 0.12, 0.1, 0.12, 0.71};
    // for(int i = 0; i < rowsCount; i++)
    // {
    //     for(int j = 0; j < columnsCount; j++)
    //     {
    //         matrix(i,j) = elem[counter];
    //         counter++;
    //     }
    // }
    matrix << 2, 1, -1, 3, 1, 1, -2, 1, -1; 
    std::cout << "matrix =" << std::endl << matrix << std::endl;
    Eigen::MatrixXd matrixExp(rowsCount, columnsCount + 1);
    Eigen::VectorXd b(rowsCount);
    b << 2, 11, 3;
    std::cout << "b =" << std::endl << b << std::endl;
    matrixExp << matrix, b;
    std::cout << "matrixExp = \n" << matrixExp << std::endl;

    Eigen::HouseholderQR<Eigen::MatrixXd> qr(matrixExp);
    Eigen::MatrixXd R(rowsCount, columnsCount + 1);
    R = qr.matrixQR().triangularView<Eigen::Upper>();
    std::cout << "R =" << std::endl << R << std::endl;
    Eigen::VectorXd x(rowsCount);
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
    std::cout << "matrixFinal = \n" << R << std::endl;
    std::cout << "X = \n" << x << std::endl;
    std::cout << "Ax = \n" << matrix * x << std::endl << "b =" << std::endl << b << std::endl;

    system("clear");

    matrixMPI(rowsCount, columnsCount);
}


