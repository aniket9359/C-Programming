#include<stdio.h>
int main(){
    int number;
    printf("Enter a number between 1 to 7 :");
    scanf("%d",&number);
    (number==1)?printf("Monday"):(number==2)?printf("Tuesday"):(number==3)?printf("Wednsday"):(number==4)?printf("Thursday"):(number==5)?printf("Friday"):(number==6)?printf("saturday"):(number==7)?printf("sunday"):printf("Please enter valid number");
    return 0;
}