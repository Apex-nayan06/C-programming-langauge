#include<stdio.h>
int main(){
    int num;
    printf("Enter a number :");
    scanf("%d",&num);
    (num%2==0) ? printf("NUmber is Even = %d",num) : printf("Number is odd = %d",num);
    
    return 0;
}