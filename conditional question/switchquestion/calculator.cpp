#include<iostream>
 using namespace std;
int main(){
    int a,b;
    cout<<"enter a value of a:";
    cin>>a;
     cout<<"enter a value of b: ";
     cin>>b;
     char op;
     cout<<"enter a operator";
     cin>>op;
if(op=='+'){
    cout<<a+b<<"is sum";

}
else if(op=='*'){
    cout<<a*b<<"multiply of number";

}
else if(op=='-'){
    cout<<a-b<<"subract";

}
else if(op=='/'){
    cout<<a/b<<"division of nu";
}
else{
    cout<<"nothing";
}
}