#include<iostream>
using namespace std;
class student {
    public: 
    string name;
    int rollno;
    float percent;
    student( string n, int r, float p){   //parameterised constructor....
                                            // student (){

                                            //}                 ye hoga default constructor .....
                                            
        name =n;
        rollno= r;
        percent = p;

    }

};
int main(){
    student s1("alok kumar ",19,98.9);
    cout<<s1.name<<" "<<s1.rollno<<" "<<s1.percent;
    
}
