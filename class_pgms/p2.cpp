#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<showbase<<uppercase<<showpos;
	cout<<"enter a number: "<<endl;
	cin>>num;
	cout<<"num = "<<num<<endl;
	cout<<"Hex = "<<hex<<num<<endl;
	cout<<"Oct = "<<oct<<num<<endl;

	int y;
	cout<<dec;
	cout<<"enter y value"<<endl;
	cin>>y;
	cout<<noshowbase<<nouppercase<<noshowpos;
	cout<<"y value : "<<y<<endl;
}
