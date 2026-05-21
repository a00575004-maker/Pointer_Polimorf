/**
 * @file MatrixOp.cpp
 * @brief Implementación de la clase MatrixOp para ejercicios de apuntadores.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#include "MatrixOp.h"

#include <algorithm>
#include <iostream>
#include <stdexcept>

MatrixOp::MatrixOp(int rows, int cols) {
    if (rows <= 0 || cols <= 0) {
        throw std::invalid_argument("Las dimensiones deben ser positivas.");
    }

    rows_ = rows;
    cols_ = cols;
    data_ = new double[rows_ * cols_];

    for (int k = 0; k < rows_ * cols_; ++k) {
        data_[k] = 0.0;
    }
}

MatrixOp::~MatrixOp() {
    delete[] data_;
}

int MatrixOp::index(int i, int j) const {
    return i * cols_ + j;
}

void MatrixOp::validateIndex(int i, int j) const {
    if (i < 0 || i >= rows_ || j < 0 || j >= cols_) {
        throw std::out_of_range("Indice fuera de rango.");
    }
}

void MatrixOp::validateSameSize(const MatrixOp* other) const {
    if (other == nullptr) {
        throw std::invalid_argument("El apuntador other es nullptr.");
    }

    if (rows_ != other->rows_ || cols_ != other->cols_) {
        throw std::invalid_argument("Las matrices no tienen las mismas dimensiones.");
    }
}

void MatrixOp::validateResultSize(const MatrixOp* result) const {
    if (result == nullptr) {
        throw std::invalid_argument("El apuntador result es nullptr.");
    }

    if (rows_ != result->rows_ || cols_ != result->cols_) {
        throw std::invalid_argument("La matriz resultado no tiene las dimensiones correctas.");
    }
}

void MatrixOp::set(int i, int j, double v) {
    validateIndex(i, j);
    data_[index(i, j)] = v;
}

double MatrixOp::get(int i, int j) const {
    validateIndex(i, j);
    return data_[index(i, j)];
}

int MatrixOp::rows() const {
    return rows_;
}

int MatrixOp::cols() const {
    return cols_;
}

void MatrixOp::add(const MatrixOp* other, MatrixOp* result) const {
    validateSameSize(other);
    validateResultSize(result);

    for (int k = 0; k < rows_ * cols_; ++k) {
        result->data_[k] = this->data_[k] + other->data_[k];
    }
}

void MatrixOp::apply(const MatrixOp* A,
                     const MatrixOp* B,
                     MatrixOp* out,
                     OpFunc op) {
    if (A == nullptr || B == nullptr || out == nullptr || op == nullptr) {
        throw std::invalid_argument("Uno de los apuntadores recibidos es nullptr.");
    }

    if (A->rows_ != B->rows_ || A->cols_ != B->cols_) {
        throw std::invalid_argument("A y B no tienen las mismas dimensiones.");
    }

    if (A->rows_ != out->rows_ || A->cols_ != out->cols_) {
        throw std::invalid_argument("La matriz de salida no tiene las dimensiones correctas.");
    }

    for (int k = 0; k < A->rows_ * A->cols_; ++k) {
        out->data_[k] = op(A->data_[k], B->data_[k]);
    }
}

void MatrixOp::forEachDiagonal(void (MatrixOp::*fn)(int i, int j) const) const {
    if (fn == nullptr) {
        throw std::invalid_argument("El puntero a metodo es nullptr.");
    }

    for (int i = 0; i < std::min(rows_, cols_); ++i) {
        (this->*fn)(i, i);
    }
}

void MatrixOp::printAt(int i, int j) const {
    std::cout << get(i, j) << " ";
}

void MatrixOp::print() const {
    for (int i = 0; i < rows_; ++i) {
        for (int j = 0; j < cols_; ++j) {
            std::cout << get(i, j) << " ";
        }
        std::cout << std::endl;
    }
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}