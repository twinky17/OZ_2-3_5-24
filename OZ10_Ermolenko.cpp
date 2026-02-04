#include <cmath>
#include <locale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int n = 10; 
    double a[n][n];

    cout << "Введите матрицу 10x10:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    bool ok = true;
    double eps = 1e-9;

    for (int i = 0; i < n; i++) {
        double len = 0;
        for (int j = 0; j < n; j++) {
            len += a[i][j] * a[i][j];
        }
        if (fabs(len - 1.0) > eps) {
            cout << "Строка " << i << " не нормирована: длина^2 = " << len << endl;
            ok = false;
        }

        for (int k = i + 1; k < n; k++) {
            double dot = 0;
            for (int j = 0; j < n; j++) {
                dot += a[i][j] * a[k][j];
            }
            if (fabs(dot) > eps) {
                cout << "Строки " << i << " и " << k << " не ортогональны: " << dot << endl;
                ok = false;
            }
        }
    }

    if (ok) {
        cout << "YES - матрица ортонормирована" << endl;
    } else {
        cout << "NO - матрица не ортонормирована" << endl;
    }

    return 0;
}