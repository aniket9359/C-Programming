#include<stdio.h>
int oddeven(int n);
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    oddeven(n);

}
int oddeven(int n){
    if(n%2==0){
        printf("Number is even ");
        return 0;
    }
    printf("Number is odd");
}
