#include<iostream>
using namespace std;

int main(){
int n;
cout<<"enter a N";
cin>>n;
int a;
int array[n];
for(int a=0; a<=n; a++){
    cout<<" array"<< a <<"  ";
    cin>>array[a];
       
    }

     for(int a=0;a<=n; a++){
         if(array[a]%2==0){
            array[a]= array[a]+10;
            cout<<array[a]<<"  "<<endl;

        }
        else if(array[a]%2!=0){
            array[a]= array[a]* 2;
            cout<<array[a]<<"  "<<endl;
        }
        }
}