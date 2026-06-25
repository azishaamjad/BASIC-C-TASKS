#include<iostream>
using namespace std;
int main(){
int a, b, sum;
cout<<"Enter two numbers"<<endl;
cin>>a>>b;
if(a==5||a==8||a==9 && b==11 || b==4 || b==3){
	cout<<"Perfect numbers"<<endl;
}
else{
	int sum=0;
	sum=a+b;
	cout<<"Sum is = "<<sum<<endl;
if(sum%2==0 && sum>11 || sum%2!=0 && sum<99){
	cout<<"Perfect numbers"<<endl;
}
else{
	cout<<"Not perfect";
}

	
}}