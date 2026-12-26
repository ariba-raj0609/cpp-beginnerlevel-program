#include<iostream>
using namespace std;
int main(){
	int sub1,sub2,sub3;
	float avg;
	cout<<"enter first subject marks:";
	cin>>sub1;
	cout<<"enter second subject marks:";
	cin>>sub2;
	cout<<"enter third subject marks:";
	cin>>sub3; 
	avg=(sub1+sub2+sub3)/3.0;
	if(avg>=70){
		cout<<"open admission"<<endl;
	}
	else{
		cout<<"sorry! try again"<<endl;
	}
	return 0;
}
