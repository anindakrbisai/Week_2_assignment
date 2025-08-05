#include <stdio.h>
#define N 3

int sumOfDiagonals(int matrix[N][N]) {
    int main_diag = 0, sec_diag = 0;

    for (int i = 0; i < N; i++) {
        main_diag += matrix[i][i];             // Main diagonal
        sec_diag += matrix[i][N - i - 1];       // Secondary diagonal
    }

    int total = main_diag + sec_diag;

    // If N is odd, subtract the center element once
    if (N % 2 == 1) {
        total -= matrix[N / 2][N / 2];
    }

    return total;
}

int main() {
    int matrix[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("Sum of diagonals: %d\n", sumOfDiagonals(matrix));
    return 0;
}
