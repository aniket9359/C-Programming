// find square using function
#include<stdio.h>
#include<math.h>
int sum(int n);
int main() {
    int n;
    printf("Enter a number:")
    scanf("%d"&n);
    sum(n);
    return 0;
    
}
int sum(int n){
    int sum=sum(n-1)*n;
    return sum;
}