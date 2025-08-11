#include <stdio.h>

char Temprature(float temp);

int main() {
    float temp;
    char result,cool;

    printf("Enter a temperature: ");
    scanf("%f", &temp);

    result = Temprature(temp);
    //printf("The temperature is: %c\n", result);

    return 0;
}

char Temprature(float temp) {
    if (temp <= 35){
        printf("Temprature is cool",temp);}
        else {
            printf("temprature is hot",temp);}
        }
    