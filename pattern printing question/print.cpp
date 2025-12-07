#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a no of rows";
    cin>>row;
    int coloum;
    cout<<"enter a no of coloum";
    cin>>coloum;
    for(int a=1; a<=row ; a++){
      for(int b=1; b<=coloum; b++){
        cout<<"*";
        
      }
      cout<<endl;
    }
}