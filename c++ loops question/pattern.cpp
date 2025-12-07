#include<iostream>
using namespace std;
int main(){

int n,m;
cout<<"enter n: ";
cin>>n;
cout<<"enter m: ";
cin>>m;

for( int j=1; j<=n; j++){
    for(int a=1; a<=m; a++){
        cout<<"*";
    }
    cout<<endl;
}
}
