#include<iostream>
using namespace std;
class customer
{
public:
string name;
int account_No;
int balance;
customer(){
    cout<<"customer is called";         // default constructor;
}
customer(string a,int b,int c){
    name=a;
    account_No=b;       // parameterized constructor;
    balance=c;
}

void display(){
    cout<<name<<" "<<account_No<<" "<<balance<<endl;
}
customer(customer &B){
    name=B.name;
    account_No=B.account_No;   //copy constructor;
    balance=B.balance;
}

};
int main(){
    customer A1("alok",99,1000);
    A1.display();
    customer A2(A1);
    A2.display();
}