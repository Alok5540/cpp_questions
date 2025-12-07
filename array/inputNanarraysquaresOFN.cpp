#include<iostream>
using namespace std;

int main(){
int n;
cout<<"enter a N";
cin>>n;
int a;
int array[n];
for(int a=0; a<=n; a++){
    cout<<" array"<< a <<"  ";
    cin>>array[a];
       
    }

        for(int a=0;a<=n; a++){
            cout<<"square of array :" <<a<<"  ";
            array[a]=array[a]* array[a];
            cout<<array[a]<<" "<<endl;

        }
}