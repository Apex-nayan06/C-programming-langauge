#include<stdio.h>
int main(){
    int arr[5] ,i;

    printf("Enter array of the element :");
    for(i=1;i<=5;i++){
        scanf("%d",&arr[i]);
    }
    printf("You entered :");
    for(i=1;i<=5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}