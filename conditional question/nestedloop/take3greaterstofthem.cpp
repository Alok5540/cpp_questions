#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter a value of a:";
    cin>>a;
    cout<<"enter a value of b: ";
    cin>>b;
    cout<<"enter a value of c: ";
    cin>>c;
    if(a>b){
        if(a>c){
            cout<<a<<"greatest no";
        }
      else   //(c>a)
        {
            cout<<c<<"c greatest no";
        }
       
    }
     else 
        { // b>a
        if(b>c){
            cout<<b<<"b is greatest no";
        }
        else{
            cout<<c<<"c is greatest no";
        }
        }
    
    
    
    
    }
