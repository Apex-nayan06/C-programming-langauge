#include<stdio.h>
int main(){
    int n;
    printf("Enter year :");
    scanf("%d",&n);

    (n%4==0 || n%100!=0 && n%400==0) ? printf("it is a leap year") : printf(" it is not leap year");
    return 0;
}