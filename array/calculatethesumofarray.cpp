#include<iostream>
using namespace std;
int summ(int x[], int sum){
    for(int b=0;b<=4; b++){
        sum=x[b]+sum;


    }
    cout<<sum;
}

int main(){
int array[]={2.4,6,8,10};
    for(int a=0;a<=4; a++){
        cout<<array[a]<<" ";
        int sum=0;
        summ(array, sum);
    }
}