#include<iostream>
using namespace std;
void change(int x[]){
    x[2]=100;

}                                   // array pass by refrence hota hai isme jo main wale m jo dabba banta hai wahi direct pass hota hai



int main(){
    int array[]={2,3,4,5,6};
    for(int a=0; a<=4; a++){
        cout<<array[a]<<" ";

    }
    cout<<endl;
        change(array);
    for(int a=0; a<=4; a++){
        cout<<array[a]<<" ";
    

}
}