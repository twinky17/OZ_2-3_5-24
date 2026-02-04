#include <iostream>
#include <cmath>
using namespace std;
double divide_newton(double N, double D, double eps) {
    double x;
    if (abs(D) > 1.0) {
        x = 1.0 / pow(2.0, int(log2(abs(D))) + 1);
    }
    else {
        x = 1.0;
    }
    if (D < 0) x = -x;
    while (std::abs(D * x - 1.0) > eps) {
        x = x * (2.0 - D * x);
    }
    return N * x;
}

int main() {
    double N, D, eps;

    cout << "Введите N (делимое): ";
    cin >> N;

    cout << "Введите D (делитель): ";
    cin >> D;

    cout << "Введите точность eps: ";
    cin >> eps;

    if (D == 0) {
        std::cout << "Ошибка: деление на ноль!" << endl;
        return 1;
    }

    double result = divide_newton(N, D, eps);
    double exact = N / D;

    cout << "\nРезультат методом Ньютона: " << result << endl;
    cout << "Точный результат (N/D): " << exact << endl;


    return 0;
}