#pragma once
#include "Eigen/Core"
#include <Eigen/Dense>

Eigen::VectorXd gaussMethod(Eigen::MatrixXd& A, Eigen::VectorXd& B);
Eigen::VectorXd PIMethod(Eigen::MatrixXd& A, Eigen::VectorXd& B);