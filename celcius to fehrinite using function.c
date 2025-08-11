#include<stdio.h>
float converttemp(float celcisus);
int main(){
    float far,celcisus;
    printf("Enter a tem in cel:");
    scanf("%f",&celcisus);
    far=converttemp(celcisus);
    printf("%f",far);
    return 0;

}
float converttemp(float celcisus){
    float far=(celcisus*(9.0/5.0))+32;
    return far;
}