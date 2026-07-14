#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n>0){
        printf("it is positive number");
    }
    if(n<0){
        printf("it is negative number");
    }
    return 0;
}