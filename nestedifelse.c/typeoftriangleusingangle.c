#include<stdio.h>
int main(){
    int angle;
    printf("Enter a number :");
    scanf("%d",&angle);

    if(1<angle>90){
        printf("acute angle");
    }
    else if(angle==90){
        printf("right angle");
    }
    else if(90<angle>180){
        printf("obtuse angle");
    }
    
    return 0;
}