#include<stdio.h>
int main()
{
 int n=123,r1,r2,r;
 r1=n%10;
 n=n/10;
 r2=n%10;
 n=n/10;
 r=(r1*100)+(r2*10)+n;
printf("%d",r);
}