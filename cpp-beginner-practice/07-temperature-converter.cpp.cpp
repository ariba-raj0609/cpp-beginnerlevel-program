#include<iostream>
using namespace std;
int main(){
	float celsius;
	float fahrenheit;
	cout<<"enter the temperature in celsius:";
	cin>>celsius;
	fahrenheit=(celsius*9/5)+32;
	cout<<"temperature in fahrenheit is:"<<fahrenheit<<endl;
	return 0;
}
