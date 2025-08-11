#include<stdio.h>
int main()
{
    int n,n1,sum=0,r;

    printf("Enter a number:");
    scanf("%d",&n);
    n1=n;
    while(n>0){
        r=n%10;
        sum=sum+(r*r*r);
        n=n/10;

    }
    if (sum==n1){
          printf("numer id armstrong");
    }
    else{
        printf("number is not armstorong");
    }
    return 0;
}