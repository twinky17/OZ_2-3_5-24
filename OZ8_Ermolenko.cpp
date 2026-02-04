#include <iostream>
#include <ctime>
#include <cstdlib>
#include <climits>

using namespace std;

int main() {
    srand(time(nullptr));
    const int N = 7;
    double matrix[N][N];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = -1.0 + 2.0 * rand() / RAND_MAX;
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    double maxVal = -1.0;
    int maxRow = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] > maxVal) {
                maxVal = matrix[i][j];
                maxRow = i;
            }
        }
    }
    double minVal = 1.0;
    int minCol = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] < minVal) {
                minVal = matrix[i][j];
                minCol = j;
            }
        }
    }
    double result = 0;
    for (int i = 0; i < N; i++) {
        result += matrix[maxRow][i] * matrix[i][minCol];
    }
    cout << result << endl;

    return 0;
}