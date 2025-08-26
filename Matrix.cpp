//
// Created by Алексей Смыслов on 26.08.2025.
//

#include "Matrix.h"

void Matrix::initMatrix(int rows, int cols, int value) {
    this->rows = rows;
    this->cols = cols;

    array = new int *[rows];

    for (int i = 0; i < rows; ++i) {
        array[i] = new int[cols];
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            array[i][j] = value;
        }
    }
}

void Matrix::copyMatrix(Matrix &matrix) {
    initMatrix(matrix.rows, matrix.cols, 0);

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            array[i][j] = matrix.array[i][j];
        }
    }
}

Matrix::Matrix() {
    initMatrix(5, 5, 0);
}

Matrix::Matrix(int rows, int cols, int value) {
    initMatrix(rows, cols, value);
}

Matrix::Matrix(Matrix &matrix) {
    copyMatrix(matrix);
}

int Matrix::getElement(int indexRow, int indexCol) {
    if (indexRow >= 0
        && indexRow <= rows - 1
        && indexCol >= 0
        && indexCol <= cols - 1) {
        return array[indexRow][indexCol];
    }
    return -1000000;
}

string Matrix::getInfo() {
    string output = "rows: " + to_string(rows) + " colums: " + to_string(cols) + "\n";

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            output += to_string(array[i][j]) + " ";
        }
        output += "\n";
    }

    return output;
}

void Matrix::sumWithOtherMatrix(const Matrix &matrixOther) {
    if (rows == matrixOther.rows && cols == matrixOther.cols) {
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                array[i][j] += matrixOther.array[i][j];
            }
        }
    }
}

void Matrix::setElement(int indexRow, int indexCol, int value) {
    if (indexRow >= 0
        && indexRow <= rows - 1
        && indexCol >= 0
        && indexCol <= cols - 1) {
        array[indexRow][indexCol] = value;
    }
}

Matrix* operator+(const Matrix &a, const Matrix &b) {

    Matrix *result = new Matrix(a.rows, b.rows, 0);

    if (a.rows == b.rows && a.cols == b.cols) {

        for (int i = 0; i < a.rows; ++i) {
            for (int j = 0; j < a.cols; ++j) {
                result->array[i][j] = a.array[i][j] + b.array[i][j];
            }
        }
    }

    return result;
}

