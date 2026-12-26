#include<iostream>
 using namespace std;
  int main (){
  	int num1, num2,result ;
  	char opp;
  	 cout<<"first number:";
  	 cin>>num1;
  	 cout<<"second number:";
  	 cin>>num2;
  	 cout<<"enter the operator('+',-','*','/'):";
  	 cin>> opp;
  	 if(opp=='+'){
  	 	cout<<"num1+num2:"<<endl;
  	 	result=num1+num2;
	   } if(opp=='-'){
  	 	cout<<"num1-num2:"<<endl;
  	 	result=num1-num2;
	   } if(opp=='*'){
  	 	cout<<"num1*num2:"<<endl;
  	 	result=num1*num2;
	   } if(opp=='/'){
  	 	cout<<"num1/num2:"<<endl;
  	 	result=num1/num2;
	   }  
	   return 0;
  }
