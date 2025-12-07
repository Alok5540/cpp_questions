#include<iostream>
#include<vector>
using namespace std;
int main(){
    int a;
    cout<<"enter a size of vector: ";
    cin>>a;
    vector<int>v(a);
    for(int i=0; i<a; i++){
        cout<<"enter your vector element "<<i<<" :";
        cin>>v[i];
    }
    int x;
    cout<<"enter a number to check :";
    cin>>x;
    int occurence=-1;
    for(int i=v.size()-1; i>=0;i--){
        if(v[i]==x){
            occurence++;
        }
        
    }
    cout<<"the last no is: "<<occurence<<endl;

}
