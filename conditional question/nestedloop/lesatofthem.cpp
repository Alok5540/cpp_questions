#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter age of ram :";
    cin>>a;
    cout<<"enter age of shyam : ";
    cin>>b;
    cout<<"enter age of ajay : ";
    cin>>c;
    if(a>b){
        if(b<c){
            cout<<b<<" shyam is small ";
        }
      else   //(b>c)
        {
            cout<<c<<"ajay is small ";
        }
       
    }
    
     else 
        { // b>a
        if(a<c){
            cout<<a<<"ram is smallest ";
        }
        else{ //a>c
            cout<<c<<"ajay is  smallest ";
        }
        }
    
    
    }
