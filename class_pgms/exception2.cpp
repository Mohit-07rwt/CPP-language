#include<iostream>
using namespace std;
void f1()
{
	cout<<"inside f1"<<endl;
}


int main()
{
	int a=10,b=0,res=0;
	cout<<"hello"<<endl;
	set_terminate(f1);
	try{
		cout<<"try"<<endl;
		if(b==0)
		{
			//b=23;
			//set_terminate(f1);
			throw 10;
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
