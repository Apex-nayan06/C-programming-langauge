#include<stdio.h>
int main(){
    int n;
    int i = 1;
 printf("Enter a number :");
 scanf("%d",&n);

     while(i<=10){
         printf("multiplication = %d * %d = %d\n",n,i,i*n);
         i++;
     }
    
    return 0;

}