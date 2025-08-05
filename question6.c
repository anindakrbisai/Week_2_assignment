#include <stdio.h>
#define MAX_DEGREE 100

void addPolynomials(int poly1[], int poly2[], int result[], int degree) {
    for (int i = 0; i <= degree; i++) {
        result[i] = poly1[i] + poly2[i];
    }
}

void printPolynomial(int poly[], int degree) {
    for (int i = degree; i >= 0; i--) {
        if (poly[i] != 0) {
            printf("%dx^%d", poly[i], i);
            if (i != 0) printf(" + ");
        }
    }
    printf("\n");
}

int main() {
    int degree = 3;
    int poly1[MAX_DEGREE] = {5, 4, 3, 0}; // 3x^2 + 4x + 5
    int poly2[MAX_DEGREE] = {7, 0, -3, 1}; // x^3 - 3x^2 + 7

    int result[MAX_DEGREE] = {0};

    addPolynomials(poly1, poly2, result, degree);

    printf("Resultant Polynomial:\n");
    printPolynomial(result, degree);

    return 0;
}
