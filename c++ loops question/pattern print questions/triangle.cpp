#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter a number of rows";
    cin>>a;
    // cout<<"enter a number of colunms ";
    // cin>>b;
    for(int i=1; i<=a;i++){
        for(int j=1; j<=(a-i);j++){
            cout<<" ";

        }
        for(int j=1; j<=(2*i-1); j++){
            cout<<"*";
        }
        cout<<endl;
    }
}