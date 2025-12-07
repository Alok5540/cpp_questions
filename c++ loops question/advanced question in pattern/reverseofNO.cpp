#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter a number :";
    cin>>a;
    int reverse=0;
    while(a>0){
        b=a%10;
        reverse=reverse*10+b;
        a=a/10;
    }
    cout<<"reverse no is: "<<reverse;
}