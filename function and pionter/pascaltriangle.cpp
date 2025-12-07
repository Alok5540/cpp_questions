#include<iostream>
using namespace std;

int fact(int x){
    int f=1;
    for(int i=1; i<=x; i++){
        f=f*i;

    }
    return f;
}

int ncr(int n, int r){
int a= fact(n);
int b= fact(r);
int c= fact(n-r);
return fact(n)/(b*c);


}

int main(){
    int n;
    cout<<"entert n: ";
    cin>>n;
    for(int a=1; a<=n; a++){
        for(int b=1; b<=a; b++){
            cout<<ncr(a,b)<<" ";

        }
        cout<<endl;
        }
}