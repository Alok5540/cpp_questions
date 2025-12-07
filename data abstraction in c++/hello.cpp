#include<iostream>
using namespace std;
class customer
{
    static int total_customer;
    static int total_balance;
    int balance;
    int acc_number;
    public:
    string name;
   // static data member;
   static void total_customerrr(){
    cout<<"total no of customer is :"<<total_customer<<endl;
    
 }
 static void total_balancee(){
    cout<<"total no of balance is :"<<total_balance<<endl;
 }

 customer(string a,int b,int c){
    name=a;
    acc_number=b;
    balance=c;
    total_customer++;
    total_balance=balance+total_balance;
    
 }
 void deposite(int amount){
    if(amount>0){
        balance+=amount;
        total_balance+=amount;
    }
    else{
        cout<<"invalid number";
    }
 }
 void withdraw(int amount){
    if(amount<=balance){
        balance-=amount;
        total_balance-=amount;
    }
    else{
        cout<<"invalid number";
    }
 }
 void display(){
    cout<<"name is "<<name<<endl;
    cout<<"acc no is  :"<<acc_number<<endl;
    cout<<"balance is  :"<<balance<<endl;
    cout<<"how many account here  :"<<total_customer<<endl;
 }
  
    };
int customer:: total_customer=0;
int customer:: total_balance=0;
int main(){
    customer A1("alok",99,1000);
    customer A2("ankit",19,2000);
    customer A3("sohan",88,3000);
    A3.total_customerrr();
    A1.deposite(200);
    customer:: total_balancee();
    A3.withdraw(900);
    customer:: total_balancee();
    
}
