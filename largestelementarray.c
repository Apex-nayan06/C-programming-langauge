#include<stdio.h>

int main() {
    int i, max ;
  
    int arr[5];

    printf("Enter elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }
     max = arr[0];
     for(i=0;i<5;i++){
        if(arr[i]>max){
            max = arr[i];
        }
     }
     printf("max value = %d",max);
    return 0;
}