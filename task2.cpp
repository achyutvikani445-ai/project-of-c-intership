#include<iostream>
#include<math.h>
using namespace std;
int main(){
	int a,b,sum,sub,mul,div;
	cout<<"enter value of a"<<endl;
	cin>>a;
	cout<<"enter value of b"<<endl;
	cin>>b;
	sum=a+b;
	cout<<"the addtion is : "<<sum<<endl;
	sub=a-b;
	cout<<"the subtraction is : "<<sub<<endl;
	mul=a*b;
	cout<<"the multiplication is : "<<mul<<endl;
	div=a/b;
	if(b != 0){
		cout<<"the divison is : "<<div<<endl;
	}else{
		cout<<"invalid number"<<endl;
	}
}
