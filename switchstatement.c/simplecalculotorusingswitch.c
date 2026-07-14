#include<stdio.h>
int main(){
    int a,b,choice;

    printf("Enter a number of a :");
    scanf("%d",&a);
        printf("Enter a number of b :");
    scanf("%d",&b);

    printf("press 1 for addition\n");
    printf("press 2 for subtration\n");
    printf("press 3 for multiplication\n");
    printf("press 4 for division\n");

     printf("choose the opretor :");

    scanf("%d",&choice);
   

    switch(choice){
        
        case 1:
        printf("addition of a+b = %d",a+b);
        break;

        case 2:
        printf("subtration of a-b = %d",a-b);
        break;

        case 3:
        printf("multiplication of a*b = %d",a*b);
        break;

        case 4:
        printf("division of a/b = %d", a/b);
        }
        return 0;
}