#include <iostream>
using namespace std;

void r(int n, int i = 1) {
    if (i > n) {
        for (int j = 0; j < (n - 1) / 2; j++) cout << " ";
        cout << "|" << endl;
        return;
    }
    for (int j = 0; j < n - i; j++) cout << " ";
    for (int j = 0; j < 2 * i - 1; j++) cout << "#";
    cout << endl;
    r(n, i + 1);
}

void l(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < n - i; j++) cout << " ";
        for (int j = 0; j < 2 * i - 1; j++) cout << "#";
        cout << endl;
    }
    for (int j = 0; j < (n - 1) / 2; j++) cout << " ";
    cout << "|" << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cin >> n;
    
    if (n <= 0) {
        cout << "Ошибка: высота ёлочки должна быть положительным числом!" << endl;
        return 1;
    }

    cout << "Рекурсивный алгоритм:" << endl;
    r(n);
    
    cout << "\nЦиклический алгоритм:" << endl;
    l(n);
    
    return 0;
}