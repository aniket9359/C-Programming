#include<stdio.h>
int main()
{
  int price;
  int quantity,total;
  printf("Enter a price and quantity");
  scanf("%f%d",&price,&quantity);
  total=(price*quantity);
  int  finalprice=(quantity>=100)?(total-((total*10)/100)):total;
  printf("You to pay is %f",quantity);
  return 0;
}