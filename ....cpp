#include<iostream>
using namespace std;
int main(){
int a;
cout<<"Enter a number"<<endl;
cin>>a;
if(a<50){
	cout<<"By Adding 100 in number"<<endl;
	cout<<a+100;
}
else{
	cout<<"Subtracting 10 from the number"<<a-10<<endl;
}
return 0;
}