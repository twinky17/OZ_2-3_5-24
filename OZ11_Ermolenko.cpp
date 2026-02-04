#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите размер квадрата (1-10): ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "Ошибка: размер должен быть от 1 до 10." << endl;
        return 1;
    }

    int square[10][10];
    bool used[101] = {false};

    cout << "Введите " << n * n << " чисел:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> square[i][j];
            int num = square[i][j];
            if (num < 1 || num > n * n) {
                cout << "Ошибка: число " << num << " выходит за пределы диапазона [1, " << n * n << "]." << endl;
                return 1;
            }
            if (used[num]) {
                cout << "Ошибка: число " << num << " встречается более одного раза." << endl;
                return 1;
            }
            used[num] = true;
        }
    }

    int magicSum = n * (n * n + 1) / 2;

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < n; j++) {
            sum += square[i][j];
        }
        if (sum != magicSum) {
            cout << "Не магический квадрат (строка " << i << " имеет сумму " << sum << ")" << endl;
            return 0;
        }
    }

    for (int j = 0; j < n; j++) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += square[i][j];
        }
        if (sum != magicSum) {
            cout << "Не магический квадрат (столбец " << j << " имеет сумму " << sum << ")" << endl;
            return 0;
        }
    }

    int diag1 = 0;
    for (int i = 0; i < n; i++) {
        diag1 += square[i][i];
    }
    if (diag1 != magicSum) {
        cout << "Не магический квадрат (главная диагональ имеет сумму " << diag1 << ")" << endl;
        return 0;
    }

    int diag2 = 0;
    for (int i = 0; i < n; i++) {
        diag2 += square[i][n - 1 - i];
    }
    if (diag2 != magicSum) {
        cout << "Не магический квадрат (побочная диагональ имеет сумму " << diag2 << ")" << endl;
        return 0;
    }

    cout << "Магический квадрат! Сумма = " << magicSum << endl;
    return 0;
}