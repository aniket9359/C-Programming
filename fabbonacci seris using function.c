#include<stdio.h>
int fib(int n);
int main(){
    int n,total,far;
    printf("Enter a number:");
    scanf("%d",&n);
    total=fib(n);
    printf("%d",total);
    return 0;
}
int fib(int n){
    if(n<=0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fibnm1=fib(n-1);
    int fibnm2=fib(n-2);
    int fibnm=fibnm1+fibnm2;
    return fibnm;
}