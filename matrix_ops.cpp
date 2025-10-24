#include "matrix_ops.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

void loadMatrices(const string &filename, vector<vector<int>> &A, vector<vector<int>> &B, int &N) {
    ifstream fin(filename);
    if (!fin) {
        cerr << "Error opening file: " << filename << endl;
        exit(1);
    }
    fin >> N;
    A.assign(N, vector<int>(N));
    B.assign(N, vector<int>(N));

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            fin >> A[i][j];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            fin >> B[i][j];
}

void printMatrix(const vector<vector<int>> &M) {
    for (const auto &row : M) {
        for (int val : row)
            cout << setw(4) << val;
        cout << endl;
    }
    cout << endl;
}

vector<vector<int>> addMatrices(const vector<vector<int>> &A, const vector<vector<int>> &B) {
    int N = A.size();
    vector<vector<int>> C(N, vector<int>(N));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            C[i][j] = A[i][j] + B[i][j];
    return C;
}

vector<vector<int>> multiplyMatrices(const vector<vector<int>> &A, const vector<vector<int>> &B) {
    int N = A.size();
    vector<vector<int>> C(N, vector<int>(N, 0));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            for (int k = 0; k < N; k++)
                C[i][j] += A[i][k] * B[k][j];
    return C;
}

void diagonalSums(const vector<vector<int>> &M) {
    int N = M.size();
    int mainSum = 0, secSum = 0;
    for (int i = 0; i < N; i++) {
        mainSum += M[i][i];
        secSum += M[i][N - i - 1];
    }
    cout << "Main diagonal sum: " << mainSum << endl;
    cout << "Secondary diagonal sum: " << secSum << endl << endl;
}

void swapRows(vector<vector<int>> &M, int r1, int r2) {
    int N = M.size();
    if (r1 < 0 || r2 < 0 || r1 >= N || r2 >= N) {
        cout << "Invalid row indices." << endl;
        return;
    }
    swap(M[r1], M[r2]);
    printMatrix(M);
}

void swapCols(vector<vector<int>> &M, int c1, int c2) {
    int N = M.size();
    if (c1 < 0 || c2 < 0 || c1 >= N || c2 >= N) {
        cout << "Invalid column indices." << endl;
        return;
    }
    for (int i = 0; i < N; i++)
        swap(M[i][c1], M[i][c2]);
    printMatrix(M);
}

void updateElement(vector<vector<int>> &M, int r, int c, int value) {
    int N = M.size();
    if (r < 0 || c < 0 || r >= N || c >= N) {
        cout << "Invalid indices." << endl;
        return;
    }
    M[r][c] = value;
    printMatrix(M);
}
