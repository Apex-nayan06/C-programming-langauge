#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n>0){
        printf("%d number is positive",n);
    }
    else if(n<0){
        printf("%d number is negative",n);
    }
    else {
        printf("%d number is zero",n);
    }
    return 0;
}