#include <iostream>
using namespace std;

int r(int n) {
    if (n <= 2) return 1;
    return r(n - 1) + r(n - 2);
}

int c(int n) {
    if (n <= 2) return 1;
    int a = 1, b = 1, t;
    for (int i = 3; i <= n; i++) {
        t = a + b;
        a = b;
        b = t;
    }
    return b;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cin >> n;
    cout << "Рекурсия: " << r(n) << endl;
    cout << "Цикл: " << c(n) << endl;
    return 0;
}