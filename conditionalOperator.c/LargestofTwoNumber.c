#include<stdio.h>
int main(){
    int a ,b ,largest;

    printf("Enter two number :");
    scanf("%d%d",&a,&b);

    largest = (a>b) ? a:b;
    printf("largest value = %d",largest);
    return 0;

}