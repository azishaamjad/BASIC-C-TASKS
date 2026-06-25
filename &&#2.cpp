#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter a number"<<endl;
	cin>>num;
	if(num>=5 && num<=10){
		cout<<"A"<<endl;
	}
	if(num>100 || num<3){
		cout<<"B";
	}
}