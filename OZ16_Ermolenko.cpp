#include <iostream>
#include <cmath>
using namespace std;

double g1(double x) {
    return x * x;
}

double g2(double x) {
    return sin(x);
}

double t(double a, double b, int k, double (*g)(double)) {
    double h = (b - a) / k;
    double s = (g(a) + g(b)) / 2;
    for (int i = 1; i < k; i++) {
        s += g(a + i * h);
    }
    return s * h;
}

int main() {
    setlocale(LC_ALL, "Russian");
    double c, d;
    cout << "Введите c и d: ";
    cin >> c >> d;
    
    if (c >= d) {
        cout << "Ошибка: должно быть c < d!" << endl;
        return 1;
    }

    double r1 = t(c, d, 20, g1);
    double r2 = t(0, M_PI, 100, g2);

    cout << "Сумма интегралов: " << r1 + r2 << endl;

    return 0;
}