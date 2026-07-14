#include <stdio.h>

void printDiagonal(int a[10][10], int n) {
    printf("Diagonal elements are:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i][i]);
    }
}

int main() {
    int a[10][10], n;

    printf("Enter size of square matrix (n): ");
    scanf("%d", &n);

    printf("Enter elements of %d x %d matrix:\n", n, n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printDiagonal(a, n);

    return 0;
}
