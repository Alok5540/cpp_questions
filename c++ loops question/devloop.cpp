#include<iostream>
using namespace  std;
int main(){
	int a;
	cout<<"enter a number :";
	cin>>a;
	int sum=0;
	for(int b=1; b<=a; b++){
		sum=b+sum;
	}
	cout<<sum<<endl;
}
