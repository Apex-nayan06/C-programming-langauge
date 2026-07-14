#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d" ,&n);
    if(n%2==0){
        printf("%d the number is even" ,n);
    }
    else { 
        printf("%d the  number is not even",n);
    }
    return 0;
}