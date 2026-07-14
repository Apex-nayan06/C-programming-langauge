#include<stdio.h>
int main(){
    int a ,b , c, smallest;

    printf("Enter three number :");
    scanf("%d%d%d",&a,&b,&c);

    smallest = (a<b) ? ((a<c) ? a:c) : ((b<c) ? b:c );
    printf("largest value = %d",smallest);
    return 0;

}