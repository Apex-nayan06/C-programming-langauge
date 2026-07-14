#include<stdio.h>
int main(){
    int i,sum = 0;
    float avg;
    int arr[10];

   
    printf("Enter a array element:");
    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<5;i++){
        sum = sum + arr[i];
    }
    avg = sum / 3;
    printf("Sum = %d",sum);
    printf("\n");
    printf("Average = %f",avg);
    return 0;
}