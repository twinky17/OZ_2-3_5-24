#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(nullptr));
    int n, m, k;

    cout << "Введите размеры матриц (n m k): ";
    cin >> n >> m >> k;

    if (n <= 0 || m <= 0 || k <= 0) {
        cout << "Ошибка: размеры матриц должны быть положительными числами." << endl;
        return 1;
    }

    int** a = new int* [n];
    int** d = new int* [m];  
    int** c = new int* [n];

    for (int i = 0; i < n; i++) {
        a[i] = new int[m];
        c[i] = new int[k];
    }
    for (int i = 0; i < m; i++) {
        d[i] = new int[k];
    }

    cout << "\nМатрица A (" << n << "×" << m << "):" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nМатрица D (" << m << "×" << k << "):" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < k; j++) {
            d[i][j] = rand() % 100;
            cout << d[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nРезультат умножения C = A × D (" << n << "×" << k << "):" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            c[i][j] = 0;
            for (int r = 0; r < m; r++) {
                c[i][j] += a[i][r] * d[r][j];
            }
            cout << c[i][j] << "\t";
        }
        cout << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] a[i];
        delete[] c[i];
    }
    for (int i = 0; i < m; i++) {
        delete[] d[i];
    }
    delete[] a;
    delete[] d;
    delete[] c;

    return 0;
}