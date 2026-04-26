#pragma once
#include <vector>

inline std::vector<double> triangularMatrix;
inline std::vector<double> vectorX;
inline std::vector<double> vectorAX;
inline bool isSolved;

void gaussSolve(int rowsCount, int columnsCount, std::vector<double> A, std::vector<double> B);
