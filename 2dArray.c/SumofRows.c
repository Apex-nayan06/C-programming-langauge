#include <stdio.h>

int main() {
    int matrix[3][3];
    int row_sum;
    
    // Input 3x3 matrix
    printf("Enter elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Calculate and print sum of each row
    printf("\nSum of each row:\n");
    for(int i = 0; i < 3; i++) {
        row_sum = 0;
        for(int j = 0; j < 3; j++) {
            row_sum += matrix[i][j];
        }
        printf("Row %d: %d\n", i+1, row_sum);
    }
    
    return 0;
}
