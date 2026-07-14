#include<stdio.h>
int main(){
    int arr[5] ,i , larg;

    printf("Enter array of the element :");
    for(i=0;i<=5;i++){
        scanf("%d",&arr[i]);
    }
    larg = arr[0];
    for(i=0;i<=5;i++){
        if(larg<arr[i]){
            larg = arr[i];
        }

    }
    printf("Largest number in a array = %d" ,larg);
    return 0;
}