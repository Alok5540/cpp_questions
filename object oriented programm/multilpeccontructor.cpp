#include<iostream>
using namespace std;
class student{
public:
string name;
int rollno;
float percent;
student(string n, int r, float p){
    name=n;
    rollno=r;
    percent = p;
}

};
int main(){
    student s1("alok", 19, 98.7);
    
}