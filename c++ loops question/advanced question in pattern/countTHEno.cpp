#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number:";
    cin>>a;
    int digit=0;
    while(a>0){
        digit++;
        a=a/10;
    }
    cout<<digit;

}