#include<iostream>
using namespace std;
int main()
{
	int a=10,b=0,res=0;
	cout<<"hello"<<endl;

	try{
		cout<<"try"<<endl;
		if(b==0)
		{
			//b=23;
			throw "error handled ->divide by zero";
		}

	}
	
	catch(const char *s)
	{
		cout<<"catch"<<endl;
		cout<<s<<endl;
		b=23;
	}
		
	res=b/a;
	cout<<"res="<<res<<endl;
}
