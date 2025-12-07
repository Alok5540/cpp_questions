#include<iostream>
#include<vector>
using namespace std;
int main(){
      int a;
    cout<<"enter a number of element in vector: ";
    cin>>a;
    vector<int>v(a);
    
    for(int i=0; i<a; i++){
        cout<<"enter a element in vector "<<i<<" ";
        cin>>v[i];
    }
    int x;
     cout<<"enter a number to check strictly greater  :";
    cin>>x;
   
    int count =0;
    for(int i=0 ; i<=v.size(); i++){
        if(v[i]>x){
           count++;
            
        }
    }
    cout<<"how many numbers are greater than x  = : "<<count;
}

