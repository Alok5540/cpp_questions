#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a value of a";
    cin>>a;
    while(a!=0){
        int lastdigit = a%10;
        a=a/10;
        cout<<"reverse of number"<<lastdigit;
    }
}