#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    float percent;
    string addres;

};

void print (student s){
cout<<s.name<<" "<<s.rollno<<" "<<s.percent<<" "<<s.addres<< "  "<<endl;

}

int main(){ 
    student s1;
    s1.name ="alok kumar";
    s1.rollno= 1;
    s1.percent = 89.9;
    s1.addres= "nawadih ";

    student s2;
    s2.name ="aryan";
    s2.rollno= 2;
    s2.percent = 90.0;
    s2.addres= "bargaon  ";
 
    student s3;
    s3.name ="sanjana";
    s3.rollno= 3;
    s3.percent = 93.4;
    s3.addres= "chainpur ";

    student s4;
    s4.name ="sapna ";
    s4.rollno= 8;
    s4.percent = 96.9;
    s4.addres= "ramgarh ";

    print(s1);
    print (s2);
    print(s3);
    print (s4);


}