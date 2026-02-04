#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, eps, sum = 1.0;
    cout << "x and eps = ";
    cin >> x >> eps;

    double term = 1.0;
    int n = 1;
    double x2 = x * x;

    while (fabs(term) > eps) {
        term = term * (-x2) / (2 * n - 1) / (2 * n);
        sum += term;
        n++;
    }

    cout << "Result: " << sum << endl;
    return 0;
}