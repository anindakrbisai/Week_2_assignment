#include <stdio.h>

#define SIZE 3

int isIdentity(int matrix[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (i == j && matrix[i][j] != 1)
                return 0;
            if (i != j && matrix[i][j] != 0)
                return 0;
        }
    }
    return 1;
}

int main() {
    int matrix[SIZE][SIZE] = {
        {1, 0, 0},
        {0, 1, 0},
        {0, 0, 1}
    };

    if (isIdentity(matrix))
        printf("Matrix is an identity matrix.\n");
    else
        printf("Matrix is NOT an identity matrix.\n");

    return 0;
}
