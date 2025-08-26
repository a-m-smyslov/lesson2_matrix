//
// Created by Алексей Смыслов on 26.08.2025.
//

#ifndef LESSON2_MATRIX_MATRIX_H
#define LESSON2_MATRIX_MATRIX_H

#include "string"

using namespace std;

class Matrix {
private:
    int **array;
    int rows, cols;

    void copyMatrix(Matrix &matrix);

    void initMatrix(int rows, int cols, int value);

public:
    Matrix();

    Matrix(int rows, int cols, int value);

    Matrix(Matrix &matrix);

    int getElement(int indexRow, int indexCol);

    void setElement(int indexRow, int indexCol, int value);

    string getInfo();

    void sumWithOtherMatrix(const Matrix &matrixOther);

    friend Matrix* operator+(const Matrix &a, const Matrix &b);

};


#endif //LESSON2_MATRIX_MATRIX_H
