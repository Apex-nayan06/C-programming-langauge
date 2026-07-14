#include<stdio.h>
int main()
{
    int n , choice;
    printf("Choose the Equation :");
    scanf("%d",&n);

    printf("press 1 for square\n");
    printf("press 2 for cube\n");

    scanf("%d",&choice);

    switch(choice){
        case 1 :
        printf("square of %d is : %d",n,n*n);
        break;

        case 2:
        printf("cube of %d is : %d",n,n*n*n);
        break;

        default: 
        printf("invalid id");
    }
    return 0;
}