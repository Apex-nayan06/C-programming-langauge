#include<stdio.h>
int main(){
    int choice;
    int n,fact = 1;
    int num , factor = 0, i;

    printf("Enter 1 for factorial and choice 2 for prime number and choice 3 for multiplication :");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        printf("Enter a number :");
        scanf("%d",&n);
        for(i=1;i<=n;i++){
            fact = i*fact;
        }
        printf("factorial = %d",fact);
        break;

        case 2:
        printf("Enter a number :");
        scanf("%d",&num);
        for(i=1;i<=num;i++){
            if(num%i==0){
                factor++;
            }
        }
        if(factor==2){
            printf("number is prime");
        }
        else {
            printf("number is non - prime");
        }
        break;
    }
    return 0;
}