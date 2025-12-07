#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number of array:";
    cin>>a;
    int array[a];
    int key;
    cout<<"enter a number to check:";
    cin>>key;
    int ans=-1;
    for(int i=0;i<a;i++){
        cout<<"enter array element "<<i<<"  :=";
        cin>>array[i];
        if(array[i]==key){
            ans=i;
            
        }
    }
    cout<<ans<<endl;
    
}