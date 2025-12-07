#include<iostream>
using namespace std;
int add(int a,int b){
    int sum;
    sum=a+b;
    return sum;
}
int main(){
    int a;
    cout<<"enter a :";
    cin>>a;
    int b;
    cout<<"enter a number b:";
    cin>>b;
    cout<<add(a,b);
 

}