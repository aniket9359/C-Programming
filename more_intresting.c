#include<stdio.h>
int main()
{
    int p,c,m,income;
    float avg;
    printf("Enter a marks p,c and m:");
    scanf("%d%d%d",&p,&c,&m);
    if(p>40 && c>40 && m>40){
         printf("Enter a income:");
        scanf("%d",&income);
        printf("You are pass\n");
        printf("your percentage is %f:\n",((p+c+m)/3.0));
        avg=(p+c+m)/3;
       
        if(avg>90){
        printf("you got A grade\n");
        if(income>500000){
            printf("you have no scholrship\n");
        }
        else if(income>200000 && income<=500000){
            printf("you got half scholship\n");}
        else{
            printf("you got full scholrship\n");
        }
        
    }
    if(avg>70 && avg<=90)
    {
        printf("you got B grade\n");
        if(income>500000){
            printf("you have no scholrship\n");
        }
        else if(income>200000 && income<=500000){
            printf("you got half scholship\n");}
        else{
            printf("you got full scholrship\n");
        }

    }
    if(avg<=70){
        printf("you got C grade\n");
        if(income>500000){
            printf("you have no scholrship\n");
        }
        else if(income>200000 && income<=500000){
            printf("you got half scholship\n");}
        else{
            printf("you got full scholrship\n");
        }

    }}
else{
        printf("you are fail\n");
    }
    return 0;
}