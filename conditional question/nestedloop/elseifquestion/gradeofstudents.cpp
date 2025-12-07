#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter a percentage of a student :";
    cin>>a;
    if(a>=81 && a<=100){
        cout<<a<<"very good";
    }
    else if(a>=61 && a<=80){
        cout<<a<<"good";
    }
    else if (a>=41 && a<=60){
        cout<<"poor";
    }
    else{
        cout<<a<<"very poor";
    }
}
