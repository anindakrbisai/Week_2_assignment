#include <stdio.h>
#define ROWS 3
#define COLS 3

int isSparse(int matrix[ROWS][COLS]) {
    int zeroCount = 0;
    int total = ROWS * COLS;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] == 0)
                zeroCount++;
        }
    }

    return (zeroCount > total / 2);
}

int main() {
    int matrix[ROWS][COLS] = {
        {0, 0, 3},
        {0, 0, 6},
        {0, 0, 0}
    };

    if (isSparse(matrix))
        printf("Matrix is sparse\n");
    else
        printf("Matrix is not sparse\n");

    return 0;
}
