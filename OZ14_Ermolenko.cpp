#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill(double v[], int n) {
    for (int i = 0; i < n; i++) v[i] = rand() % 20 - 10;
}

void fillM(double m[][10], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            m[i][j] = rand() % 20 - 10;
}

void printVector(double v[], int n) {
    cout << "[";
    for (int i = 0; i < n; i++) {
        cout << v[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]";
}

void printMatrix(double m[][10], int n) {
    for (int i = 0; i < n; i++) {
        printVector(m[i], n);
        cout << endl;
    }
}

double dot(double a[], double b[], int n) {
    double s = 0;
    for (int i = 0 < n; i++) s += a[i] * b[i];
    return s;
}

void mul(double m[][10], double v[], double res[], int n) {
    for (int i = 0; i < n; i++) {
        res[i] = 0;
        for (int j = 0; j < n; j++) res[i] += m[i][j] * v[j];
    }
}

int main() {
    srand(time(0));
    int k;
    cout << "k (2 < k < 10): ";
    cin >> k;
    if (k <= 2 || k >= 10) {
        cout << "Некорректное значение k!" << endl;
        return 1;
    }

    double x[10], y[10], A[10][10], B[10][10], C[10][10];
    double tmp1[10], tmp2[10], tmp3[10];

    fill(x, k);
    fill(y, k);
    fillM(A, k);
    fillM(B, k);
    fillM(C, k);

    cout << "\nВектор x: ";
    printVector(x, k);
    cout << "\nВектор y: ";
    printVector(y, k);
    cout << "\nМатрица A:";
    printMatrix(A, k);
    cout << "\nМатрица B:";
    printMatrix(B, k);
    cout << "\nМатрица C:";
    printMatrix(C, k);

    mul(A, x, tmp1, k);
    mul(B, y, tmp2, k);
    mul(C, x, tmp3, k);

    double num1 = dot(tmp1, tmp2, k);
    double num2 = dot(tmp3, y, k);
    double den = dot(x, tmp2, k);

    if (den == 0) {
        cout << "\nОшибка: знаменатель равен нулю!" << endl;
        return 1;
    }

    double result = num1 + num2 / den;
    cout << "\nРезультат: " << result << endl;
    return 0;
}