#include "matrix_ops.h"
#include <iostream>
using namespace std;

int main() {
    vector<vector<int>> A, B;
    int N;
    string filename;

    cout << "Enter input filename: ";
    cin >> filename;

    loadMatrices(filename, A, B, N);

    cout << "\nMatrix A:\n";
    printMatrix(A);
    cout << "Matrix B:\n";
    printMatrix(B);

    cout << "A + B:\n";
    printMatrix(addMatrices(A, B));

    cout << "A * B:\n";
    printMatrix(multiplyMatrices(A, B));

    cout << "Diagonal sums of A:\n";
    diagonalSums(A);

    cout << "Swap rows 0 and 1 of A:\n";
    swapRows(A, 0, 1);

    cout << "Swap columns 0 and 1 of B:\n";
    swapCols(B, 0, 1);

    cout << "Update element (0,0) of A to 99:\n";
    updateElement(A, 0, 0, 99);

    return 0;
}
