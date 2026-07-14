#include<stdio.h>
int main(){
    char ch;
    int n;
    printf("Enter character :");
    scanf("%c",&ch);
    printf("Enter number :");
    scanf("%d",&n);
    if(ch <="a" && ch >="z"){
        printf("it is character");
    }else if(n>=0 && n<=9){
        printf("it is digit");
    }
    return 0;
}