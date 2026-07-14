#include<stdio.h>
int main(){ 
    int i,s,j ,c;
    int n = 5;

    for(i = 0;i<n;i++){
        for(s=1;s<=n-i;s++){
            printf(" ");
        }
        int c = 1;
        for(j=0;j<=i;j++){
            printf("%d ",c);
            c = c*(i-j)/(j+1);
        }
        printf("\n");
    }
     return 0;

}