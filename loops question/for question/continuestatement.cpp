#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number";
    cin>>a;
   for(int n=1; n<=20; n++){
    if(n==3 || n==6) continue;              //if(n==2) continue;
    cout<<n<<" ";                           // if(n==6) continue;
   }
}