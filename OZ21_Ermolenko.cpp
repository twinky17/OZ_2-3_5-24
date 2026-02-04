#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void f(int* a, int n, int& c, int& m) {
    c = m = 0;
    int l = 0;
    int r = n - 1;

    while (l <= r) {
        for (int i = l; i < r; i++) {
            c++;
            if (a[i] > a[i + 1]) {
                m += 3;
                int t = a[i];
                a[i] = a[i + 1];
                a[i + 1] = t;
            }
        }
        r--;

        for (int i = r; i > l; i--) {
            c++;
            if (a[i] < a[i - 1]) {
                m += 3;
                int t = a[i];
                a[i] = a[i - 1];
                a[i - 1] = t;
            }
        }
        l++;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    int n;
    cin >> n;

    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }

    cout << "До: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    int c, m;
    f(a, n, c, m);

    cout << "После: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    cout << "Сравнений: " << c << endl;
    cout << "Перемещений: " << m << endl;

    delete[] a;
    return 0;
}