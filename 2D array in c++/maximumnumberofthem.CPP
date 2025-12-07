#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number N (row ): ";
    cin>>n;
    int m;
    cout<<"enter a number M coloum: ";
    cin>>m;
    int arr[n][m];
    for(int i=0;i<n; i++){
        for(int j=0; j<m; j++){
            cout<<"enter a array "<<i<<j<<" :";
            cin>>arr[i][j];
        }
    
    }
    int mx= arr[0][0]= 1;
     for(int i=0;i<n; i++){
        for(int j=0; j<m; j++){
            mx= max(mx, arr[i][j]);
            
        }
        
        }
        cout<<"maximum number is : ";
        cout<<mx<<" ";

}