//armstrong number
#include<stdio.h>
int main()
{
    int num,n1,n2,n,total,n4,originalnum,result;
    printf("Enter a number:");
    scanf("%d",&num);
    originalnum=num;
    if(100<=num && num<900){
        n1=num%10;
        n2=(num/10)%10;
        n4=num/100;
        result=(n1*n1*n1)+(n2*n2*n2)+(n4*n4*n4);
        printf("%d",result);
        if(result==originalnum){
            printf("amstrong");}
            else{
                printf("not amstrong");
            }}
    else {
        printf("Please enter a 3-digit number.\n");
    }
    return 0;
  } 
        

    
    