#include <stdio.h>
#define ROWS 3
#define COLS 3

int countZeros(int matrix[ROWS][COLS]) {
    int count = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] == 0)
                count++;
        }
    }
    return count;
}

int main() {
    int matrix[ROWS][COLS] = {
        {1, 0, 3},
        {0, 0, 6},
        {7, 0, 0}
    };

    printf("Number of zeros: %d\n", countZeros(matrix));
    return 0;
}
