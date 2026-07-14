#include<stdio.h>
int main(){
    int i,s,k;
    int n = 5;
    for(i=n;i>=1;i--){
        // space
        for(s=1;s<=n-i;s++){ // s<=n-i
            printf(" ");
        }
        // printf star
        for(k=1;k<=2*i-1;k++){ // s<=2*i-1
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
