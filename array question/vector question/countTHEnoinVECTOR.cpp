#include<iostream>
#include<vector>
using namespace std;
int main(){
    int a;
    cout<<"enter a number of element in vector: ";
    cin>>a;
    vector<int>v(a);
     int x;
     cout<<"enter a number to check :";
    cin>>x;
    for(int i=0; i<a; i++){
        cout<<"enter a element in vector "<<i<<" ";
        cin>>v[i];
    }
   
   
    int b;
    for(int i=0 ; i<=v.size(); i++){
        if(v[i]==x){
            b=i;
            b++;
        }
    }
    cout<<"how many repeat number in vector: "<<b<<endl;
}
