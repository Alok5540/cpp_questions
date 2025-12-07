#include<iostream>
using namespace std;
int main(){
    int n;
    int a=0;
    int b=1;
    cout<<"enter the last digit where end";
    cin>>n;
    int r;
    for(int i=1;i<=n;i++){
       r=a+b;
       b=a;
       a=r;
       cout<<" "<<r; 
    }
}