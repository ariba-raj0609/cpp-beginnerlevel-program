#include<iostream>
using namespace std;
int main(){
int a,b,temp;
cout<<"enter first number:";
cin>>a;
cout<<"enter second number:";
cin>>b;
  temp=a;
   a=b;
  b=temp;
cout<<"after swaping"<<endl;
cout<<"A="<<a<<endl;
cout<<"B="<<b<<endl;
return 0;
}
