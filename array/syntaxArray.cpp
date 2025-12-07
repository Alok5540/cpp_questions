#include<iostream>
using namespace std;
int main(){
    
    int arr[4];  //  [0],[1],[2],[3]; jitna box banana hai uska ek kam numbering hoga ;
                //         
    arr[0]=2;
    arr[1]=3;
    arr[2]=6;
    arr[3]=9;
    for(int i=0; i<=3; i++){
       cout<<"enter a number ";
        cin>>arr[i];

        }
    
          // basically yaha pe hum number bhi chane kar skte hai koi bhi array par;
    for(int i=0; i<=3; i++){
        cout<<arr[i]  * 2<<" ";
    }
}