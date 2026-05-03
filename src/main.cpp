#include <clocale>
#include <cmath>
#include <iostream>
#include <Eigen/Dense>
#include "ex1/ex1.hpp"
#include "ex2/ex2.hpp"


int main(int, char**){
    setlocale(LC_ALL, "ru_RU.UTF-8");
    

    int chEx, chOpt;
    std::cout << "Выберите задание: \n1. Задание #1(Метод Гаусса и МПИ)\n2. Задание #2(Метод Прогонки и Зейделя)\nВведите число: ";
    std::cin >> chEx;
    switch (chEx) 
    {
        case 1:
            {   
            int rowsCount = 3; 
            int columnsCount = 3;
            Eigen::MatrixXd matrix(rowsCount, columnsCount);
            Eigen::VectorXd b(rowsCount);
            Eigen::VectorXd x(rowsCount);
            matrix << 3.21f, -2.25f, 2.13f, 
                      7.09f, 9.17f, -1.23f, 
                      0.43f, -1.4f, -4.62f; 
            b << 5.06f, 4.75f, -1.05f;
            std::cout << "Выберите метод: \n1. Метод Гаусса\n2. МПИ\nВведите число: ";
            std::cin >> chOpt;
            switch (chOpt) {
                case 1:
                    x = gaussMethod(matrix, b);
                    std::cout << "X = \n" << x << std::endl;
                    std::cout << "Ax = \n" << matrix * x<< std::endl << "b =" << std::endl << b << std::endl;
                    break;
                case 2:
                    x = PIMethod(matrix, b);
                    std::cout << "X = \n" << x << std::endl;
                    std::cout << "Ax = \n" << matrix * x<< std::endl << "b =" << std::endl << b << std::endl;
                    break;
                default:
                    break;
            }
            break;
            }
        case 2:
            {   
            int rowsCount = 4; 
            int columnsCount = 4;
            Eigen::MatrixXd matrix(rowsCount, columnsCount);
            Eigen::VectorXd b(rowsCount);
            Eigen::VectorXd x(rowsCount);    
            matrix << 8.5f, -2, 0, 0,
                      -1.5f, 6.5f, -2, 0,
                      0, 2, 10.5f, -4,
                      0, 0, -1, 5.5f;
            b << 13.5f, 5, 15, 9.5f;
            std::cout << "Выберите метод: \n1. Метод прогонки\n2. Метод Зейделя\nВведите число: ";
            std::cin >> chOpt;
            switch (chOpt) {
                case 1:
                    x = thomasAlgorithm(matrix, b);
                    std::cout << "X = \n" << x << std::endl;
                    std::cout << "Ax = \n" << matrix * x<< std::endl << "b =" << std::endl << b << std::endl;
                    break;
                case 2:
                    x = zeidelAlgorithm(matrix, b);
                    std::cout << "X = \n" << x << std::endl;
                    std::cout << "Ax = \n" << matrix * x << std::endl << "b =" << std::endl << b << std::endl;
                    break;
                default:
                    break;
            }
            break;
            }
    }
}


