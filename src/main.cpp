/**
 * @file main.cpp
 * @brief Programa principal para ejecutar los ejercicios A1, A2, A3 y A4.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <iostream>

int main() {
    std::cout << "===== EJERCICIO A1: Memoria dinamica y atributos basicos =====" << std::endl;

    MatrixOp A1(2, 2);
    A1.set(0, 0, 3.5);

    std::cout << "Valor almacenado en A1(0,0): " << A1.get(0, 0) << std::endl;

    std::cout << std::endl;
    std::cout << "===== EJERCICIO A2: Suma de matrices por puntero =====" << std::endl;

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

    std::cout << "Matriz A:" << std::endl;
    A.print();

    std::cout << "Matriz B:" << std::endl;
    B.print();

    std::cout << "Matriz C = A + B:" << std::endl;
    C.print();

    std::cout << std::endl;
    std::cout << "===== EJERCICIO A3: Operaciones con punteros a funcion =====" << std::endl;

    MatrixOp A3(2, 2);
    MatrixOp B3(2, 2);
    MatrixOp C3(2, 2);
    MatrixOp D3(2, 2);

    A3.set(0, 0, 4);
    A3.set(0, 1, 6);
    A3.set(1, 0, 8);
    A3.set(1, 1, 10);

    B3.set(0, 0, 1);
    B3.set(0, 1, 2);
    B3.set(1, 0, 3);
    B3.set(1, 1, 4);

    MatrixOp::apply(&A3, &B3, &C3, sub);
    MatrixOp::apply(&A3, &B3, &D3, mul);

    std::cout << "Matriz A:" << std::endl;
    A3.print();

    std::cout << "Matriz B:" << std::endl;
    B3.print();

    std::cout << "C = A - B:" << std::endl;
    C3.print();

    std::cout << "D = A * B:" << std::endl;
    D3.print();

    std::cout << std::endl;
    std::cout << "===== EJERCICIO A4: Recorrido con puntero a miembro =====" << std::endl;

    MatrixOp M(3, 3);

    int value = 1;
    for (int i = 0; i < M.rows(); ++i) {
        for (int j = 0; j < M.cols(); ++j) {
            M.set(i, j, value);
            ++value;
        }
    }

    std::cout << "Matriz M:" << std::endl;
    M.print();

    std::cout << "Diagonal principal:" << std::endl;
    M.forEachDiagonal(&MatrixOp::printAt);
    std::cout << std::endl;

    return 0;
}