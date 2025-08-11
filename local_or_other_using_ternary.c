#include<stdio.h>
int main(){
char location;
printf("Enter your location local or other:");
scanf("%s",&location);
(location=='l')?printf("delivery in 2 days"):printf("Delibvery in 5 days");
return 0;
}