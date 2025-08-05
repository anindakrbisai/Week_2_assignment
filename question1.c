#include <stdio.h>

void printSpiral(int rows, int cols, int matrix[rows][cols]) {
    int top = 0, bottom = rows;
    int left = 0, right = cols;

    while (top < bottom && left < right) {
        // Print top row
        for (int i = left; i < right; i++)
            printf("%d ", matrix[top][i]);
        top++;

        // Print right column
        for (int i = top; i < bottom; i++)
            printf("%d ", matrix[i][right - 1]);
        right--;

        // Print bottom row
        if (top < bottom) {
            for (int i = right - 1; i >= left; i--)
                printf("%d ", matrix[bottom - 1][i]);
            bottom--;
        }

        // Print left column
        if (left < right) {
            for (int i = bottom - 1; i >= top; i--)
                printf("%d ", matrix[i][left]);
            left++;
        }
    }
}

int main() {
    int matrix[3][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12}
    };

    printSpiral(3, 4, matrix);
    return 0;
}
