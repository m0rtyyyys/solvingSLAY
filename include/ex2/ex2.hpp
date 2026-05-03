#include <Eigen/Dense>

Eigen::VectorXd thomasAlgorithm(Eigen::MatrixXd& A, Eigen::VectorXd& B);
Eigen::VectorXd coefA(Eigen::VectorXd& dA, Eigen::VectorXd& dB, Eigen::VectorXd& dC);
Eigen::VectorXd coefB(Eigen::VectorXd& dA, Eigen::VectorXd& dB, Eigen::VectorXd& dD, Eigen::VectorXd& cA);
Eigen::VectorXd countX(Eigen::VectorXd& cA, Eigen::VectorXd& cB);
Eigen::VectorXd zeidelAlgorithm(Eigen::MatrixXd& A, Eigen::VectorXd& B);