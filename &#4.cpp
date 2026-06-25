#include<iostream>
using namespace std;
int main(){
	int a,b,c,d;
	cout<<"Enter four numbers"<<endl;
	cin>>a>>b>>c>>d;
	if(a==b && c>d){
		cout<<"100% Chances"<<endl;
	}
	if(a==b && c<d){
		cout<<"50% Chances"<<endl;
	}
	if(a=0){
		cout<<"First number is not assigned"<<endl;
	}
}