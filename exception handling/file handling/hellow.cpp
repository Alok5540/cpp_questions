#include<iostream>
#include<fstream>
using namespace std;
int main(){
    // ofstream file;
    // file.open("zoom.txt");
    // file<<"hellow world ";

    // file.close();
    ifstream file;
    file.open("zoom.txt");
    char c;
    c=file.get();
    while(!file.eof()){
cout<<c;
c=file.get();
    }
    file.close();
}