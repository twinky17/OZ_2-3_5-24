#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

void f(double m[][10], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            m[i][j] = rand() % 100 - 50;
}

void p(double m[][10], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << m[i][j] << " ";
        cout << endl;
    }
}

double norm(double m[][10], int size) {
    double mx = 0;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (fabs(m[i][j]) > mx)
                mx = fabs(m[i][j]);
    return mx;
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    int k = 3;
    double a[10][10], b[10][10], c[10][10];

    f(a, k);
    f(b, k);
    f(c, k);

    double na = norm(a, k);
    double nb = norm(b, k);
    double nc = norm(c, k);

    cout << "Норма A: " << na << endl;
    cout << "Норма B: " << nb << endl;
    cout << "Норма C: " << nc << endl;

    if (na <= nb && na <= nc) {
        cout << "A минимальна" << endl;
        p(a, k);
    }
    else if (nb <= na && nb <= nc) {
        cout << "B минимальна" << endl;
        p(b, k);
    }
    else {
        cout << "C минимальна" << endl;
        p(c, k);
    }

    return 0;
}