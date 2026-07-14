#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n<=13){
        printf("child");
    } else if(n>=13 && n<=19){
        printf("teenager");
    } else{
        printf("adult");
    }
    return 0;
}