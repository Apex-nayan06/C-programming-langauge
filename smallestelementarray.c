#include<stdio.h>
int main(){
    int i,n,min;
    

    printf("enter a number of element: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elemnt:");
    for(i=0;i<n;i++){
        scanf("%d ",&arr[i]);
    }

    min = arr[0];
    for(i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("value = %d" ,min);
    return 0;
}