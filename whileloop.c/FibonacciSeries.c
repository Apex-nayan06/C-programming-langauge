#include<stdio.h>
int main(){
    int n = 1 , num , t1 = 0, t2 = 1 , t3;
    printf("Enter a number :");
    scanf("%d",&num);
    
    printf("Fibonacci series\n");

    while(n<=num){
        printf("%d ",t1);
        t3 = t1+t2;
        t1 = t2;
        t2 = t3;
        n++;
    }
    return 0;
}