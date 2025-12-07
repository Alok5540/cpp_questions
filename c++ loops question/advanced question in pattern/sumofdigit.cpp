#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter a number :";
    cin>>a;
    int sum=0;
    while(a>0){
        b=a%10;
        sum=sum+b;
        a=a/10;

    }
    cout<<"the sum of all digits:"<<sum;

}