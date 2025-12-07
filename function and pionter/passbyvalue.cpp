#include<iostream>
using namespace std;

int swap(int & a, int &b){          // jab & laga denge toh pass by refrence ho jayega 
                                    //bina & ka only value pass hota hai swap hoga par main tkk nhi pauchega islye iske like & ka use kiya jaata hai
  int tem;
     tem=a; //4 aa gya
    a=b;  // a=2
     b=tem;  // b=4
    
    
}


int main(){
    int a;
    cout<<"enter a number a: ";
    cin>>a;
    int b;
    cout<<"enter a number b:";
    cin>>b;

    // int tem;
    // tem=a; //4 aa gya
    // a=b;  // a=2
    // b=tem;  // b=4
    // cout<<a<<" "<<b<<endl;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
}