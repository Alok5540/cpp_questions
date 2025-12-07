#include<iostream>
using namespace std;
int main(){
    int row; 
    cout<<"enter a row";
    cin>>row;
    int coloum;
    cout<<"enter a coloum";
    cin>>coloum;
    for(int a=1; a<=row; a++){
        for(int b=1; b<=a; b++){
        cout<<b;
        }
        cout<<endl;
}
}