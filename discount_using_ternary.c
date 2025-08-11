#include<stdio.h>
int main()
{
  float price,total;
  int quantity;
  printf("Enter a price and quantity");
  scanf("%f%d",&price,&quantity);
  total=(price*quantity);
  float finalprice=(quantity>=100)?(total-((total*10)/100)):total;
  printf("You have to pay is %f",finalprice);
  return 0;
}