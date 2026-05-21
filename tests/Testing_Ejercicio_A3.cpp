/**
 * @file Testing_Ejercicio_A3.cpp
 * @brief Prueba de humo para el ejercicio A3.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <iostream>

int main() {
    MatrixOp A(2, 2);
    MatrixOp B(2, 2);
    MatrixOp C(2, 2);
    MatrixOp D(2, 2);

    A.set(0, 0, 4);
    A.set(0, 1, 6);
    A.set(1, 0, 8);
    A.set(1, 1, 10);

    B.set(0, 0, 1);
    B.set(0, 1, 2);
    B.set(1, 0, 3);
    B.set(1, 1, 4);

    MatrixOp::apply(&A, &B, &C, sub);
    MatrixOp::apply(&A, &B, &D, mul);

    std::cout << "C = A - B:" << std::endl;
    C.print();

    std::cout << "D = A * B:" << std::endl;
    D.print();

    return 0;
}