#include<stdio.h>
int main()
{
    int salary;
    
    float ta,da,hra,total,ai;
    printf("Enter a salary");
    scanf("%d",&salary);
    ta=salary*(0.1);
    da=salary*0.15;
    hra=salary*0.2;
    total=(salary+ta+da+hra);
    ai=total*12;
    printf("income %f",ai);
    if(ai>250000){
        int d;
        d=salary*0.1;
        ai=ai-d;
        printf("total salary %f",ai);}
        else{
        printf("total salary %f",ai);
    }
     return 0;

}