#include<stdio.h>
int main(){
    int choice;
    int l,b,r,area;

    printf("Enter choice 1 for cricle and choice 2 for rectangle :");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        printf("Enter radius :");
        scanf("%d",&r);
        area = 3.14*r*r;
        printf("area of circle = %d",area);
        break;

        case 2:
        printf("Enter l and b :");
        scanf("%d%d",&l,&b);
        area = l*b;
        printf("area of rectangle = %d",area);
        break;

        default:
        printf("Invalid");
    }
    return 0;
}