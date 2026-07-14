#include<stdio.h>
int main(){
    int password;
    int correctpassword = 8064;
     
    start:
    printf("Enter the password :");
    scanf("%d",&password);
    if(password==correctpassword){
         printf("granted\n");
    }
    goto start;
    return 0;
    }