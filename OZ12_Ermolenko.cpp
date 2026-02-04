#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int N = 10, M = 15;
    int a[N][M];

    srand(time(0));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    bool found = false;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int x = a[i][j];

            bool minInRow = true;
            for (int k = 0; k < M; k++) {
                if (a[i][k] < x) {
                    minInRow = false;
                    break;
                }
            }

            bool maxInCol = true;
            for (int k = 0; k < N; k++) {
                if (a[k][j] > x) {
                    maxInCol = false;
                    break;
                }
            }

            bool maxInRow = true;
            for (int k = 0; k < M; k++) {
                if (a[i][k] > x) {
                    maxInRow = false;
                    break;
                }
            }

            bool minInCol = true;
            for (int k = 0; k < N; k++) {
                if (a[k][j] < x) {
                    minInCol = false;
                    break;
                }
            }

            if ((minInRow && maxInCol) || (maxInRow && minInCol)) {
                cout << "(" << i << ", " << j << ")\n";
                found = true;
            }
        }
    }

    if (!found) {
        cout << "Седловых точек нет.\n";
    }

    return 0;
}