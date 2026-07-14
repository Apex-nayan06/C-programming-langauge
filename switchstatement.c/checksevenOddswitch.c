#include <stdio.h>

int main() {
    int num;

    printf("Enter any number: ");
    scanf("%d", &num);

    switch (num % 2) {
        case 0:
            printf("Number is Even.\n");
            break;
        case 1:
            printf("Number is Odd.\n");
            break;
        default:
            printf("Invalid input.\n");
    }

    return 0;
}
