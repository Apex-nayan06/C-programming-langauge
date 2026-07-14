#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n%5==0){
        printf("it is divisible by 5");
    }
    if(n%5!=0){
        printf("it is not divisibe by 5");
    }
    return 0;
}