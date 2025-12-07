#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter a number";
    cin>>a;
    cout<<"enter a number of b:";
    cin>>b;
    for(int i=1;i<=a;i++){
        for(int j=1; j<=b;j++){
            if(i==1||i==a||j==1||j==b){
            cout<<j;
            }
            else{
                cout<<" ";
            }
      
        }
        cout<<endl;

    }  
    }