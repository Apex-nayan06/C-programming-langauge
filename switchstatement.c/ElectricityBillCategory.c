#include <stdio.h>

int main() {
    char category;

    printf("Enter category type (D/C/I): ");
    scanf(" %c", &category);

    switch (category) {
        case 'D':
        case 'd':
            printf("Domestic\n");
            break;
        case 'C':
        case 'c':
            printf("Commercial\n");
            break;
        case 'I':
        case 'i':
            printf("Industrial\n");
            break;
        default:
            printf("Invalid category type\n");
    }

    return 0;
}
