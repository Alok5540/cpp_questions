#include<iostream>
using namespace std;

int factorial(int x){
    int f=1;
    for(int i=1; i<=x; i++){
        f=f*i;
    }
     return f;
}

int main(){
    int n;
    cout<<"enter a number n: ";
    cin>>n;
    int r;
    cout<<"enter a number r :";
    cin>>r;
    int a = factorial(n);
    int b = factorial(r);
    int c = factorial(n-r);
    cout<<a/(b*c);
}