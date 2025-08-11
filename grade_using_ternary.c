#include<stdio.h>
int main(){
    int phy,chem,math,total;
    float percentage;
    printf("Enter a marks of phy,chem and then math:");
    scanf("%d%d%d",&phy,&chem,&math);
    total=(phy+chem+math);
    percentage=((total*100.0)/300);
    (percentage>=80)?printf("you got A grade and your percentage is %f",percentage):(percentage>=70 && percentage<80)?printf("you got b grade and your percentage is %f",percentage):(percentage>=60 && percentage<70)?printf("You got c grade and your percentage is %f",percentage):printf("sorry you are fail");
    return 0;

}