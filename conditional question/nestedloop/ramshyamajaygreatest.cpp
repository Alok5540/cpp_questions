 #include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter age of ram :";
    cin>>a;
    cout<<"enter age of shyam : ";
    cin>>b;
    cout<<"enter age of ajay : ";
    cin>>c;
    if(a>b){
        if(a>c){
            cout<<a<<" ram is greatest ";
        }
      else   //(c>a)
        {
            cout<<c<<"ajay is greatest no";
        }
       
    }
     else 
        { // b>a
        if(b>c){
            cout<<b<<"shyam is greatest no";
        }
        else{
            cout<<c<<"ajay is  greatest no";
        }
        }
    
    
    }
