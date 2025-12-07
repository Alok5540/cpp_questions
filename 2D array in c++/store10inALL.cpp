#include<iostream>
using namespace std;
int main(){
    int array[5][5];
for( int i=0; i<5; i++){
    for(int j=0; j<5; j++){
        array[i][j]= 10;
    }
}

for(int i=0; i<4; i++){
    for(int j=0; j<4; j++){
        cout<<array[i][j]<< "   ";
    }
    cout<<endl;
}
}