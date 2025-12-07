#include<iostream>
using namespace std;
int main(){
    int array[2][3];
    array[0][0]= 2;
    array[0][1] = 3;
    array[0][2]= 4;
    array[1][0]= 8;
    array[1][1] =  9;
    array[1][2]= 10;
    for(int a=0; a<2; a++){   // a= row
        for(int b=0; b<3; b++){  //  b= coloum
            cout<<array[a][b]<<" "; 
        }
        cout<<endl;
    }
}