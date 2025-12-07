#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter number of rows";
    cin>>a;
    // cout<<"enter number of columns";
    // cin>>b;
    for(int i=1; i<=a;i++){
        for(int j=1;j<=a;j++){
            cout<<j;
        }
        for(int j=1; j<=(i-1); j++){
            cout<<j;
        }
        cout<<endl;
        
    }
    
}