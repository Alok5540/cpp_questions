#include<iostream>
using namespace std;

int main()
{
int row,col;
cout<<"enter a row: ";
cin>>row;
cout<<"enter a col: ";
cin>>col;
for(int a=1; a<=row; a++){
    for(int b=1; b<=col; b++){
        if (a==1 || a==row )
        {
            cout<<"*";

        }
        else if( b==1|| b==col){
            cout<<"*";            
        }
        else{
            cout<<" ";
        }
        
    }
    cout<<endl;
}
}