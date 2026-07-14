#include<stdio.h>
int main(){
    int n = 1;
    int sum = 0;
    start:
    sum = sum + n;
    n++;
    if(n<=5){
        goto start;
    }
    printf(" sum = %d",sum);

    return 0;
}