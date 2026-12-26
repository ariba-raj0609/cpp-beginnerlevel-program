#include<iostream>
using namespace std;
int main(){
	float SI,P,R,T;
	cout<<"enter principal amount:";
	cin>>P;
	cout<<"enter the rate of interest:";
	cin>>R;
	cout<<"enter the Time in year:";
	cin>>T;
	SI=P*R*T/100;
	cout<<"enter the interest:"<<SI<<endl;
	return 0;
}
