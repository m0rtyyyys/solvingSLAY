#include "ex2/ex2.hpp"
#include "Eigen/Core"
#include <iostream>

Eigen::VectorXd thomasAlgorithm(Eigen::MatrixXd& A, Eigen::VectorXd& B) 
{
    int n = A.rows();
    Eigen::VectorXd diagonalA(n - 1);
    Eigen::VectorXd diagonalB(n);
    Eigen::VectorXd diagonalC(n - 1);
    Eigen::VectorXd X(n);
    
    diagonalA << A.diagonal(-1);
    std::cout << diagonalA << std::endl;
    diagonalB << A.diagonal();
    diagonalC << A.diagonal(1);
    
    Eigen::VectorXd A_n = coefA(diagonalA, diagonalB, diagonalC);
    Eigen::VectorXd B_n = coefB(diagonalA, diagonalB, B, A_n);

    return X = countX(A_n, B_n);
}

Eigen::VectorXd coefA(Eigen::VectorXd& dA, Eigen::VectorXd& dB, Eigen::VectorXd& dC) 
{
   Eigen::VectorXd coefA(dB.size());
   coefA = Eigen::VectorXd::Zero(dB.size());

   coefA[0] = -dC[0] / dB[0];
   for(int i = 1; i < dB.size() - 1; i++)
   {
        coefA[i] = -dC[i]/ (dB[i] + (dA[i - 1] * coefA[i - 1]));
   }
   return coefA;
}

Eigen::VectorXd coefB(Eigen::VectorXd& dA, Eigen::VectorXd& dB, Eigen::VectorXd& dD, Eigen::VectorXd& cA) 
{
    Eigen::VectorXd coefB(dB.size());

    coefB[0] = dD[0] / dB[0];
    for(int i = 1; i < dB.size(); i++)
    {
        coefB[i] = (dD[i] - (dA[i - 1] * coefB[i - 1])) / (dB[i] + (dA[i - 1] * cA[i - 1]));
    }
    return coefB;
}

Eigen::VectorXd countX(Eigen::VectorXd& cA, Eigen::VectorXd& cB) 
{
    Eigen::VectorXd X(cA.size());
    
    X[cA.size() - 1] = cB[cA.size() - 1];
    for(int i = cA.size() - 2; i >= 0; i--)
    {
        X[i] = cA[i] * X[i+1] + cB[i]; 
    } 
    return X;
}

Eigen::VectorXd zeidelAlgorithm(Eigen::MatrixXd& A, Eigen::VectorXd& B) 
{
    int max_iters = 1000000;
    Eigen::VectorXd koef;
    double eps = 0.01;

    Eigen::MatrixXd matrixB(A.rows(), A.cols());
    Eigen::VectorXd vectorBeta(A.rows());
    Eigen::VectorXd vectorXact(A.rows());
    Eigen::VectorXd vectorXlast(A.rows());

    vectorBeta = B;

    if(std::abs(A.determinant()) < 1e-9)
    {
        std::cout<< "detA = 0!!";
        return vectorXact;
    }

    
    matrixB = A;

    koef = matrixB.diagonal();

    for(int i = 0; i < matrixB.rows(); i++)
    {
        matrixB.row(i) /= -koef(i);
    }

    matrixB.diagonal().setZero();

    if(matrixB.lpNorm<1>() > 1 && matrixB.lpNorm<Eigen::Infinity>() > 1)
    {
        std::cout << "Метод может не сойтись." << std::endl;
    }

    vectorBeta = vectorBeta.array() / koef.array();
    //std::cout << matrixB << std::endl << B << std::endl;

    vectorXact = vectorBeta;
    vectorXlast = vectorXact;

    std::cout << "B  = \n" << matrixB << std::endl;

    int iter = 0;
    int i = 0;
    while(iter < max_iters)
    {
        vectorXlast = vectorXact; 

        for(int i = 0; i < matrixB.rows(); i++)
        {
            vectorXact[i] = matrixB.row(i).dot(vectorXact) + vectorBeta[i];
        }

        if((vectorXact - vectorXlast).norm() < eps)
        {
            std::cout << "Метод сошелся за " << iter + 1 << " итераций." << std::endl;
            return vectorXact;
        }
        
        iter++;
    }
    if(iter >= max_iters)
    {
        std::cout << "Метод не сошелся за " << max_iters << " итераций." << std::endl;

    }
    return vectorXact;
}
