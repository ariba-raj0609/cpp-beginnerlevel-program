#include<iostream>
 using namespace std;
 int main(){
 	int units;
 	float bill;
 	cout<<"enter electricity consumed:";
 	cin>>units;
 	if( units<=100){
	 	 bill = units * 10;
	 }
	 else{
	 	 bill = units * 15;
	 }
	 cout<<"total bill is:Rs."<<bill<<endl;
	 return 0;
 }
