#include <iostream>

#include "Matrix.h"

int main() {

    Matrix *matrix0 = new Matrix();
    cout << "matrix0" << endl << matrix0->getInfo() << endl << endl;

    Matrix *matrix1 = new Matrix(3, 4, 5);
    Matrix *matrix2 = new Matrix(3, 4, 3);

    cout << "matrix1" << endl << matrix1->getInfo() << endl << endl;
    cout << "matrix2" << endl << matrix2->getInfo() << endl << endl;

    matrix1->sumWithOtherMatrix(*matrix2);

    Matrix *matrix3 = new Matrix(*matrix1);

    matrix1->setElement(0, 0, 4);

    matrix3->setElement(0, 0, 2);

    cout << "matrix1" << endl << matrix1->getInfo() << endl << endl;

    cout << "matrix3" << endl << matrix3->getInfo() << endl << endl;

    Matrix *matrixSum = *matrix1 + *matrix2;

    cout << "matrixSum" << endl << matrixSum->getInfo() << endl << endl;

    return 0;
}
