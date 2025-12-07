#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter a value of a:";
    cin>>a;
    // cout<<"enter a value b:";
    // cin>>b;
    if((a%5==0 || a%3==0) && a%15!=0){
        cout<<a<<"divisible by 5 and 3 but not 15";
    
    }
    else{
        cout<<"not in condition";
    }
    
    }
