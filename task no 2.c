
#include <stdio.h>

void readMatrix(int a[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
}

void displayMatrix(int a[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

void addition(int a[MAX][MAX], int b[MAX][MAX],
              int r, int c) {
    int result[MAX][MAX], i, j;

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nAddition Result:\n");
    displayMatrix(result, r, c);
}

void multiplication(int a[MAX][MAX], int b[MAX][MAX],
                    int r1, int c1, int c2) {
    int result[MAX][MAX] = {0};
    int i, j, k;

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMultiplication Result:\n");
    displayMatrix(result, r1, c2);
}

void transpose(int a[MAX][MAX], int r, int c) {
    int result[MAX][MAX], i, j;

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            result[j][i] = a[i][j];
        }
    }

    printf("\nTranspose Result:\n");
    displayMatrix(result, c, r);
}

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("===== MATRIX OPERATIONS =====\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1 || choice == 2) {
        printf("Enter rows and columns of Matrix A: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter rows and columns of Matrix B: ");
        scanf("%d %d", &r2, &c2);

        if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
            r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX) {
            printf("Invalid matrix dimensions!\n");
            return 0;
        }

        printf("Enter elements of Matrix A:\n");
        readMatrix(a, r1, c1);

        printf("Enter elements of Matrix B:\n");
        readMatrix(b, r2, c2);

        if (choice == 1) {
            if (r1 == r2 && c1 == c2) {
                addition(a, b, r1, c1);
            } else {
                printf("Addition not possible!\n");
            }
        }
        else {
            if (c1 == r2) {
                multiplication(a, b, r1, c1, c2);
            } else {
                printf("Multiplication not possible!\n");
            }
        }
    }
    else if (choice == 3) {
        printf("Enter rows and columns of Matrix: ");
        scanf("%d %d", &r1, &c1);

        if (r1 <= 0 || c1 <= 0 || r1 > MAX || c1 > MAX) {
            printf("Invalid matrix dimensions!\n");
            return 0;
        }

        printf("Enter matrix elements:\n");
        readMatrix(a, r1, c1);

        transpose(a, r1, c1);
    }
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
