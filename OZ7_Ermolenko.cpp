#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main() {
    srand(time(nullptr));
    int sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0;
    int matrix[9][9]{}; 

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            matrix[i][j] = rand() % 101;
        }
    }

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (i == 0 || j == 0 || i == 8 || j == 8) {
                sum1 += matrix[i][j];
            }
        }
    }

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (i == j || (8 - i) == j) {
                sum2 += matrix[i][j];
            }
        }
    }
    sum2 -= matrix[4][4]; 

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (abs(i - 4) + abs(j - 4) <= 4) {
                sum3 += matrix[i][j];
            }
        }
    }

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if ((i <= 4 && j >= i && j <= 8 - i) || 
                (i >= 4 && j >= 8 - i && j <= i)) {
                sum4 += matrix[i][j];
            }
        }
    }
    sum4 -= matrix[4][4]; 

    cout << "S1 (контур) = " << sum1 << endl;
    cout << "S2 (диагонали) = " << sum2 << endl;
    cout << "S3 (ромб) = " << sum3 << endl;
    cout << "S4 (песочные часы) = " << sum4 << endl;
    
    return 0;
}