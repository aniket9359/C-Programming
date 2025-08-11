#include<stdio.h>
int main()
{
    float salary;
    printf("Enter a salary:");
    scanf("%f",&salary);
    float totalsalary=(salary>=10000)?(salary+(salary*0.1)):salary+(salary*0.05);
    printf("Salary is %f",totalsalary);
    return 0;
}