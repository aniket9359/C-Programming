#include<stdio.h>
#include<string.h>
void convert(char str[],char ch);
int main(){
    char str[100];
    char ch;
    printf("Enter a character ");
    scanf("%c",&ch);
    printf("Enter a string ");
    scanf("%s",&str);
    convert(str,ch);

}
void convert(char str[],char ch){
    for(int i=0;str[i]!='\0';i++){
    if(str[i]==ch){
        printf("character prsent");
    return ;}}
    printf("character is not present");
}
