#include<iostream>
using namespace std;
int main(){
    int array[]={2,3,5,7,8};
    int n=sizeof(array)/4;
    cout<<n;
    cout<<endl;
    int product=1;
    for(int a=0; a<=(n-1); a++){
      product*=array[a];
    }
    cout<<product ;
}