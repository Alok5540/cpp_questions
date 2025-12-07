#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number of array:";
    cin>>a;
    int sum =0;
    int array[a];
    for(int i=0; i<a; i++){
        cout<<"enter a array"<<i<<" := ";
        cin>>array[i];
        sum=array[i]+sum;
    }
    cout<<"sum of array is"<<sum;
    
    
    
}