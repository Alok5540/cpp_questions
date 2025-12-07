#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number";
    cin>>a;
    int sum=0;
    while(a!=0){
        int lastdigit =a%10;
       a=a/10;
    //    cout<<"sum of numbers";
       sum+=lastdigit;


    }
    cout<<sum;
     
}