#include<iostream>
using namespace std;
int main(){
int row;
cout<<"enter a row";
cin>>row;
// int coloum;
// cout<<"enter a coloum";
// cin>>coloum;
int mid=row/2+1;

for(int a=1;a<=row; a++){
    for(int b=1; b<=row; b++){
        if(a==mid || b==mid)cout<<" *";
        else cout<<"  ";
       
    }
    cout<<endl;
}

}