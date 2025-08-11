#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    (n==0)?printf("number is zero"):(n>0)?printf("number is positive"):printf("number is negetive");
    return 0;
}