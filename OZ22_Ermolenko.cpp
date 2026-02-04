#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void cp(int* s, int* d, int n) {
    for (int i = 0; i < n; i++) d[i] = s[i];
}

void pa(int* a, int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

void s1(int* a, int n, int& c, int& m) {
    c = m = 0;
    for (int i = 0; i < n - 1; i++) {
        int k = i;
        for (int j = i + 1; j < n; j++) {
            c++;
            if (a[j] < a[k]) k = j;
        }
        if (k != i) {
            m += 3;
            int t = a[i];
            a[i] = a[k];
            a[k] = t;
        }
    }
}

void s2(int* a, int n, int& c, int& m) {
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
            else break;
        }
        if (j + 1 != i) {
            m++;
            a[j + 1] = x;
        }
    }
}

void s3(int* a, int n, int& c, int& m) {
    c = m = 0;
    for (int i = 1; i < n; i++) {
        int x = a[i];
        int l = 0, r = i - 1;
        while (l <= r) {
            c++;
            int mid = (l + r) / 2;
            if (x < a[mid]) r = mid - 1;
            else l = mid + 1;
        }
        for (int j = i - 1; j >= l; j--) {
            m++;
            a[j + 1] = a[j];
        }
        m++;
        a[l] = x;
    }
}

void s4(int* a, int n, int& c, int& m) {
    c = m = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            c++;
            if (a[j] > a[j + 1]) {
                m += 3;
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

void s5(int* a, int n, int& c, int& m) {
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
    int n = 10;

    int* o = new int[n];
    int* t = new int[n];

    for (int i = 0; i < n; i++) o[i] = rand() % 100;

    cout << "Исходный: ";
    pa(o, n);

    cp(o, t, n);
    int c1, m1;
    s1(t, n, c1, m1);
    cout << "Выбор: C=" << c1 << " M=" << m1 << endl;

    cp(o, t, n);
    int c2, m2;
    s2(t, n, c2, m2);
    cout << "Включение: C=" << c2 << " M=" << m2 << endl;

    cp(o, t, n);
    int c3, m3;
    s3(t, n, c3, m3);
    cout << "Бинарное: C=" << c3 << " M=" << m3 << endl;

    cp(o, t, n);
    int c4, m4;
    s4(t, n, c4, m4);
    cout << "Пузырек: C=" << c4 << " M=" << m4 << endl;

    cp(o, t, n);
    int c5, m5;
    s5(t, n, c5, m5);
    cout << "Шейкер: C=" << c5 << " M=" << m5 << endl;

    delete[] o;
    delete[] t;
    return 0;
}