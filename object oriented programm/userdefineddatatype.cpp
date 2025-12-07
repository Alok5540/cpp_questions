#include<iostream>
using namespace std;
class student{
    public: 
    string name;
    int rollno;
    float percent;
};

int main(){
student s;
s.name = "alok kumar";
s.rollno = 19;
s.percent = 89;

student s2;
s2.name = "kuch bhi";
s2.rollno = 20;
s2.percent = 86.5;

cout<<s.name<<" "<<s.rollno<<" "<<s.percent<<endl;
cout<<s2.name<<" "<<s2.rollno<<" "<<s2.percent<<endl;




}