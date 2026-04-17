#include<iostream>
#include<cstring>
using namespace std;
class A
{
	char *p;
	public:
		A()
		{
			cout<<"constructor"<<endl;
			p=new char[20];
			strcpy(p,"hello");		}

	A(const char *s)
	{
		cout<<"para"<<endl;
		p=new char[strlen(s)+1];
		strcpy(p,"hello");
	}

	A(A &t)	
	{
		cout<<"copy"<<endl;
		p=new char[strlen(t.p)+1];
		strcpy(p,t.p);
	}

	~A()
	{
		cout<<"destructor"<<endl;
		delete [] p;
	}
};

int main()
{
	A *ptr1, *ptr2, *ptr3;
	ptr1=new A;
	ptr2=new A("hello");
	ptr1=new A(*ptr2);
	
	delete ptr1;
	delete ptr2;
	delete ptr3;
}
