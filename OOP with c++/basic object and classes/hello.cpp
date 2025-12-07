#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int age;
    int roll_no;
    char section;
    void student_name(string n){
        if(n.size()==0){
            cout<<"invalid name :";
            return;
        }
      
        name=n;
    }
    void student_age(int a){
        age=a;
    }
    void studnet_rollno(int r){
        roll_no=r;
    }
    void student_sec(char c){
        section=c;
    }
    void getname(){
        cout<<name<<endl;
    }
    void getage(){
        cout<<age<<endl;
    }

};
int main(){
    student alok;
    alok.student_name("alok");
    alok.student_age(19);
    alok.studnet_rollno(19);
    alok.student_sec('A');
    alok.getname();
    alok.getage();

}
