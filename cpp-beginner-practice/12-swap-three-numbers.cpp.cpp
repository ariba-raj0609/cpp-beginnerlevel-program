#include<iostream>
using namespace std;
int main(){
	int a,b,c,temp;
	cout<<"enter first number:";
	cin>>a;
	cout<<"enter second number:";
	cin>>b;
	cout<<"enter third number:";
	cin>>c;
	temp=a;
	a=c;
	c=b;
	b=temp;
	cout<<"after  swaping"<<endl;
	cout<<"A="<<a<<endl;
	cout<<"B="<<b<<endl;
	cout<<"C="<<c<<endl;
}
