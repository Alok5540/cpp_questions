#include<iostream>
using namespace std;
class bank{
    public:
    int account_No;
    int balance;
    string name;
    int total_balance=0;
    bank(string n,int m,int z){
        name=n;
        account_No=m;
        balance=z;
        
    }
    void deposite(int balance){
        if(balance<=0){
            cout<<balance<<"Rs successful credited";
            balance=balance+total_balance;
        }
        else{
            cout<<"amount should be greater than zero";
        }
    }
    void withdraw(int balance){
        if(balance>0 && balance<=total_balance){
            cout<<balance<<"successful withdraw";
            balance=total_balance-balance;
        }
        else if(balance<0){
            cout<<"balance should be greater than zero";
        }
        else {
            cout<<"your balance is low";
        }
    }
    void accountbalance(){
        cout<<"your balance is"<<total_balance<<endl;
    }

};
int main(){
    bank alokk("alok",89,1000);
    alokk.withdraw(100);
    }
