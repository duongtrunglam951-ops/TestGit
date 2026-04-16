#include <iostream>

using namespace std;

void nhapMaTran(int **&matran, int n) {
    matran = new int*[n];
    for (int i = 0; i < n; i++) {
        matran[i] = new int[n];
        for (int j = 0; j < n; j++) {
            cout << "Nhap phan tu matran[" << i << "][" << j << "]: ";
            cin >> matran[i][j];
        }
    }
}

void inMaTran(int **matran, int n) {
    cout << "Ma tran:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matran[i][j] << "\t";
        }
        cout << endl;
    }
}

void congMaTran(int **A, int **B, int **C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void truMaTran(int **A, int **B, int **C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}

void nhanMaTran(int **A, int **B, int **C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int n;
    cout << "Nhap kich thuoc cua ma tran: ";
    cin >> n;

    int **A, **B, **C;
    
    nhapMaTran(A, n);
    nhapMaTran(B, n);

    C = new int*[n];
    for (int i = 0; i < n; i++) {
        C[i] = new int[n];
    }

    congMaTran(A, B, C, n);
    cout << "Tong hai ma tran A va B:\n";
    inMaTran(C, n);

    truMaTran(A, B, C, n);
    cout << "Hieu hai ma tran A va B:\n";
    inMaTran(C, n);

    nhanMaTran(A, B, C, n);
    cout << "Tich hai ma tran A va B:\n";
    inMaTran(C, n);

    for (int i = 0; i < n; i++) {
        delete[] A[i];
        delete[] B[i];
        delete[] C[i];
    }
    delete[] A;
    delete[] B;
    delete[] C;

    system ("pause");
}