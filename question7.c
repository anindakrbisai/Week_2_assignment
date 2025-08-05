#include <stdio.h>
#define MAX 100

void multiplyPolynomials(int poly1[], int deg1, int poly2[], int deg2, int result[]) {
    for (int i = 0; i <= deg1; i++) {
        for (int j = 0; j <= deg2; j++) {
            result[i + j] += poly1[i] * poly2[j];
        }
    }
}

void printPolynomial(int poly[], int degree) {
    for (int i = degree; i >= 0; i--) {
        if (poly[i] != 0) {
            printf("%dx^%d", poly[i], i);
            if (i != 0)
                printf(" + ");
        }
    }
    printf("\n");
}

int main() {
    int poly1[MAX] = {2, 0, 3}; // 2 + 0x + 3x^2
    int poly2[MAX] = {1, 4};    // 1 + 4x
    int result[MAX] = {0};

    int deg1 = 2;
    int deg2 = 1;

    multiplyPolynomials(poly1, deg1, poly2, deg2, result);

    printf("Resultant Polynomial:\n");
    printPolynomial(result, deg1 + deg2);

    return 0;
}
