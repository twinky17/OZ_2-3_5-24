#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void f(int* a, int n, int& c, int& m) {
    c = m = 0;
    for (int i = 1; i < n; i++) {
        int x = a[i];
        int j = i - 1;

        while (j >= 0) {
            c++;
            if (a[j] > x) {
                m++;
                a[j + 1] = a[j];
                j--;
            }
            else {
                break;
            }
        }

        if (j + 1 != i) {
            m++;
            a[j + 1] = x;
        }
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