#include<stdio.h>
int main()
{
    int unit;
    int fix=50;
    float Bill;
    printf("Enter a unit you used:");
    scanf("%d",&unit);
    if(unit>=0 && unit<=100)
    {
        Bill=unit*1.5;
        printf("Your Bill is %f\n",Bill);
    }  
    else if(unit>=101 && unit<=300)
    {
        Bill=unit*2.5;
        printf("Your Bill is %f\n",Bill);
    }
    else if(unit>=301 && unit<=500){
        Bill=unit*4.0;
        printf("Your Bill is %f\n",Bill);
    }
    else{
        Bill=unit*6;
        printf("Your Bill is %f\n",Bill);
    }
    
    if(Bill>2000)
    {
        printf("Fix charge is %d\n",fix);
        float surcharge=Bill*0.1;
        printf("surcharge is %f\n",surcharge);
        Bill=Bill+surcharge+fix;
        printf("Your Total Bill is: %f\n",Bill);
    }
    else{
         printf("Fix charge is %d\n",fix);
        Bill=Bill+fix;
        printf("Your total Bill is:%f\n",Bill);
    }
    return 0;
}