#include<iostream>
using namespace std;
class human{
protected:
string name;
int age,weight;
};
class student: private human{
int roll_no;
int fees;
public:
void fun(string a,int b,int c){
name=a;
age=b;
roll_no=c;
}

};
int main(){
    student A1;
    A1.fun('alok',19,88);
    
}