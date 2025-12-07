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
switch (op) //expression
{
case '+':
    cout<<a+b;
    break;
case '-':
    cout<<a-b;
    break;
case '*':
    cout<<a*b;//exam m paka aayega brother dekh lena
    break;
case '/':
    cout<<a/b;
    break;

default:
cout<<"invalid number";
    break;
}

}
