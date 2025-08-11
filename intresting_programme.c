#include<stdio.h>
int main(){
    int percentage;
    char ch;
    printf("Enter your percentage:");
    scanf("%d",&percentage);
    if(percentage<36){
        scanf("%c",&ch);
        printf("not qualified\n");
        printf("Can you want to give exam again\n");
        scanf("%c",&ch);
        if(ch=='y' || ch=='Y'){
            printf("fill the form");
        }
        else{
            printf("Thank you");
          }}
        
    else if(percentage>70){
        printf("Congrats you are pass with A+ Grade ");
     if(percentage>75){
        printf("and got fist class with distinction ");
           }
     else{
        printf("and got fist class");
    }}
    
    else{
        printf("Congrats you are pass with A Grade");
    }

     return 0;
}