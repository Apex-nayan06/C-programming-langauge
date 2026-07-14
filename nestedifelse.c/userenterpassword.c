#include<stdio.h>
int main(){
    int password;
    int correctpassword = 8064;

    printf("enter a password :");
    scanf("%d",&password);
    if(password == correctpassword){
        if(password>0){
        printf("Login successfully");
        }
        else{
            printf("wrong password\n");
        }
    }
    else{
        printf("wrong password\n");
    }
    return 0;
}