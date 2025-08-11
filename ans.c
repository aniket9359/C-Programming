#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);
   if(ch>=65 && ch<=91){
    printf("It is  upper case");
    if(ch=='A'|| ch=='E'||ch=='O'||ch=='I'|| ch=='U'){
        printf("it is vowel\n");
    }
    else{
        printf("it is consanant\n");
    }
   }
   else{
    printf("Lower case\n");
    if(ch=='a'||ch=='e'||ch=='o'||ch=='i'||ch=='u'){
        printf("it is vowel");
    }
    else{
        printf("it is consanant");
    }
   }
    return 0;
}