/**
 * @file MatrixOp.h
 * @brief Declaración de la clase MatrixOp para ejercicios de apuntadores.
 * @date 2026-05-21
 * @author Alonso Gomez
 */

#ifndef MATRIXOP_H
#define MATRIXOP_H

class MatrixOp {
private:
    int rows_;
    int cols_;
    double* data_;

    int index(int i, int j) const;
    void validateIndex(int i, int j) const;
    void validateSameSize(const MatrixOp* other) const;
    void validateResultSize(const MatrixOp* result) const;

public:
    using OpFunc = double(*)(double, double);

    MatrixOp(int rows, int cols);
    ~MatrixOp();

    void set(int i, int j, double v);
    double get(int i, int j) const;

    int rows() const;
    int cols() const;

    void add(const MatrixOp* other, MatrixOp* result) const;

    static void apply(const MatrixOp* A,
                      const MatrixOp* B,
                      MatrixOp* out,
                      OpFunc op);

    void forEachDiagonal(void (MatrixOp::*fn)(int i, int j) const) const;
    void printAt(int i, int j) const;

    void print() const;
};

double sub(double a, double b);
double mul(double a, double b);

#endif