#include<stdio.h>
void printTable(int a,int b);
int main(){
    int a,b;
    printf("Enter a number:");
    scanf("%d",&a);
    printf("Enter a number:");
    scanf("%d",&b);
    printTable(a,b);
    return 0;
}
 void printTable(int a,int b){
        printf("%d\n",a+b);
    }
