#include<iostream>
using namespace std;
int main(){

    int row;
    cout<<"enter a number of row";
    cin>>row;
    // int coloum;
    // cout<<"enter a coloum";
    // cin>>coloum;
    for(int a=1; a<=row; a++){
        for(int b=1; b<=row-a+1 ; b++){
            cout<<"*";
            
        }
        cout<<endl;
    }
}
