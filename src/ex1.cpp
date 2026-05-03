#include "ex1/ex1.hpp"
#include "Eigen/Core"
#include <iostream>

Eigen::VectorXd gaussMethod(Eigen::MatrixXd& A, Eigen::VectorXd& B)
{   
    //std::cout << "matrix =" << std::endl << A << std::endl;
    Eigen::MatrixXd matrixExp(A.rows(), A.cols() + 1);
    //b << 2, 11, 3;
    //std::cout << "b =" << std::endl << B << std::endl;
    matrixExp << A, B;
    //std::cout << "matrixExp = \n" << matrixExp << std::endl;

    Eigen::HouseholderQR<Eigen::MatrixXd> qr(matrixExp);
    Eigen::MatrixXd R(matrixExp.rows(), matrixExp.cols());
    R = qr.matrixQR().triangularView<Eigen::Upper>();
    //std::cout << "R =" << std::endl << R << std::endl;
    Eigen::VectorXd X(A.rows());

    int N = A.cols(); 

    for(int i = N - 1; i >= 0; i--) 
    {
        int num_elements_right = N - 1 - i; 

        double sum = 0.0;
        if (num_elements_right > 0) 
        {
            auto R_row_segment = R.row(i).segment(i + 1, num_elements_right);
        
            auto X_segment = X.segment(i + 1, num_elements_right);
        
            sum = R_row_segment.dot(X_segment); 
        }

        double b_i = R(i, N);
        X(i) = (b_i - sum) / R(i, i);
    }       

    // std::cout << "matrixFinal = \n" << R << std::endl;
    
    return X;
}

Eigen::VectorXd PIMethod(Eigen::MatrixXd& A, Eigen::VectorXd& B) 
{
    int max_iters = 100;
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

    vectorXlast = vectorBeta;
    
    int iter = 0;
    while(iter < max_iters)
    {
        vectorXact = matrixB * vectorXlast + vectorBeta;
        if((vectorXlast- vectorXact).norm() < eps)
        {
            break;
        }
        vectorXlast = vectorXact;
        iter++;
    }
    if(iter >= max_iters)
    {
        std::cout << "Метод не сошелся за " << max_iters << " итераций." << std::endl;
    }
    return vectorXact;
}