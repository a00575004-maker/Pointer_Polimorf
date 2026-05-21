/**
 * @file Testing_Ejercicio_A1.cpp
 * @brief Prueba de humo para el ejercicio A1.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <iostream>

int main() {
    MatrixOp A(2, 2);
    A.set(0, 0, 3.5);

    std::cout << A.get(0, 0) << std::endl;

    return 0;
}