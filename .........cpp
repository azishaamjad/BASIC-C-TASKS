#include<iostream>
using namespace std;
int main(){
	int a;
	int sum;
	cout<<"Enter a number"<<endl;
	cin>>a;
	for(int i=0; i<=a; i++){
		sum=sum+i;
	}
	cout<<"SUM TILL DESIRED NO = ";
	cout<<sum;
}