#include<iostream>
using namespace std;
int main(){
    int n; // n=row.
    cout<<"enter a row";
    cin>>n;
    int m;   // m=coloum.
    cout<<"enter a coloum";
    cin>>m;
    for(int a=1 ; a<=n; a++){
        for(int b=1 ; b<=m; b++){
            if((a==1 || b==1) || (a==n || b==m)){
                cout<<"*";
            }
            else{
                cout<<"";
            }
        }
        cout<<endl;
    }
}