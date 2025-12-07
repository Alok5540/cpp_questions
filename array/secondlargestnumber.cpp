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
int mx= array[0];
int secondmx= array[0];
// for(int a=0; a<=n; a++){
//     mx= max(mx, array[a]);
// }
//cout<<"maximum number: "<<mx<<" "<<endl;

for(int a=0; a<=n; a++){
      if(array[a]!=mx){
      secondmx= max(secondmx, array[a]);
      }
    
}
cout<<"second maximum number :"<<secondmx<<" ";
}