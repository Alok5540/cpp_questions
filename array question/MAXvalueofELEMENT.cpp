#include<iostream>
#include<cmath>
using namespace std;
int main(){
int a;
cout<<"enter a number of array:";
cin>>a;
int array[a];
int maximum;
for(int i=0; i<a; i++){
    cout<<"enter a number of element of array"<<i<<" :";
    cin>>array[i];
    }
    for(int i=0;i<a;i++){
        maximum=max(array[0],array[i]);
    }
    cout<<"maximum numbers of elements:"<<maximum;
}