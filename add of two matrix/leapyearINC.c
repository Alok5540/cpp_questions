#include<stdio.h>
int main(){
    int a;
    printf("enter a year: ");
    scanf("%d", &a);
    if(a%4==0){
        if(a%100==0){
             if(a%400==0){
            printf("leap years:");
        }
        else{
            printf("not a leap years:");
        }
    }
    else{
        printf("not a leap years: ");
    }
    }
    else{
        printf("not a leap years: ");
    }
    
}