/**
 * @file Testing_Ejercicio_A4.cpp
 * @brief Prueba de humo para el ejercicio A4.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <iostream>

int main() {
    MatrixOp M(3, 3);

    int value = 1;
    for (int i = 0; i < M.rows(); ++i) {
        for (int j = 0; j < M.cols(); ++j) {
            M.set(i, j, value);
            ++value;
        }
    }

    std::cout << "Diagonal:" << std::endl;
    M.forEachDiagonal(&MatrixOp::printAt);
    std::cout << std::endl;

    return 0;
}