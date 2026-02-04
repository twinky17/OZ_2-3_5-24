#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, eps;
    cout << "x (|x|<1) and eps = ";
    cin >> x >> eps;

    if (fabs(x) >= 1) {
        cout << "Error: |x| must be < 1" << endl;
        return 1;
    }

    double term = x;
    double sum = term;
    int n = 2;

    while (fabs(term) > eps) {
        term = term * (-x) * (n - 1) / n;
        sum += term;
        n++;
    }

    cout << "Result: " << sum << endl;
    return 0;
}