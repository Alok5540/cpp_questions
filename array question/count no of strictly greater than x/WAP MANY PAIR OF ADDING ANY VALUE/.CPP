#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number of array of element :";
    cin>>a;
    int array[a];
    int x;
    cout<<"enter a number to check :";
    cin>>x;
    for(int i=0;i<a; i++){
        cout<<"enter a array element "<<i<<" :";
        cin>>array[i];
    }
    int no;
    no=0;
    for(int i=0; i<a; i++){
        for(int j=i+1; j<a; j++){
            if(array[i]+array[j]==x){
                no++;
            }
        }
    }
    cout<<"how many pair  : ="<<no<<endl;

}
