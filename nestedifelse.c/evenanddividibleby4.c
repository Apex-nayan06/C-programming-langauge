#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);

    if(n%2==0){
        if(n%4==0){
            printf("number is even or it is divisible by 4");
        }
        else {
            printf("number is even but not divisible by 4");
        }
    }
    else{
        printf("number is odd");
    }
    return 0;
}