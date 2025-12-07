#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter last No";
    cin>>a;
    int sum=0; 
    for(int i=1;i<a;i++){
        for(int j=1;j<i;j++){
            if(i%j==0){
                cout<<" "<<i;
                sum=sum+i;
            }
        }
    }
    if(sum==a){
        cout<<"perfect no"<<a;
    }
}