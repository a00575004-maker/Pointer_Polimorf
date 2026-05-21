/**
 * @file Testing_Ejercicio_A2.cpp
 * @brief Prueba de humo para el ejercicio A2.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <iostream>

int main() {
    MatrixOp A(2, 2);
    MatrixOp B(2, 2);
    MatrixOp C(2, 2);

    A.set(0, 0, 1);
    A.set(0, 1, 2);
    A.set(1, 0, 3);
    A.set(1, 1, 4);

    B.set(0, 0, 10);
    B.set(0, 1, 20);
    B.set(1, 0, 30);
    B.set(1, 1, 40);

    A.add(&B, &C);

    C.print();

    return 0;
}