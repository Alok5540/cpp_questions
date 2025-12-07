#include<iostream>
using namespace std;
int main(){
    int array[]={ 2,4,6,7,8,9,10, 200};
    int n= sizeof(array)/4;
    cout<<n<<endl;
    int mx= array[0];
    for(int a=0; a<=(n-1); a++){
        mx=max(mx,array[a]);

    }
    cout<<mx;
}