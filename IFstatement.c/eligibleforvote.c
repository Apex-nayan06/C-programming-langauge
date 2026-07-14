#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n>=18){
        printf("the person is eligible for vote");
    }
    if(n<18){
        printf("The person is not eligible for vote");
    }
    return 0;
}