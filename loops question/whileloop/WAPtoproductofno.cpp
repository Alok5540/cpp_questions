#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number";
    cin>>a;
    int product=1;
    while(a!=0){
        int lastdigitno = a%10;
        a=a/10;
        product = lastdigitno * product;

    }
    cout<<"product of the all numbers "<<product;

}