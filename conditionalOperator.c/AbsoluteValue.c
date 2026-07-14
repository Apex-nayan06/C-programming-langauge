#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    (n = n*(-1)) ? printf("absolute value = %d",n) : printf("not absolute value = %d",n);
    return 0;
}