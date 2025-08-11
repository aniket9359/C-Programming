#include<stdio.h>
#include<math.h>
int main()
{
    float salary;
    int age;
    printf("Enter your age and then salary:");
    scanf("%d%f",&age,&salary);
    ((age>=21 && age<=61)&& salary>30000)?printf("you are eligible for the loan"):printf("You are not eligible for the loan");
    return 0;
}