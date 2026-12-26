#include<iostream>
using namespace std;
int main (){
	int n;
	cout<<"enter a number:";
	cin>>n;
	if(n>0){
		cout<<"positive"<<endl;
	}
	else if(n<0){
		cout<<"negative"<<endl;
	}
		else{
			cout<<"it is zero"<<endl;
		}
	return 0;
}
