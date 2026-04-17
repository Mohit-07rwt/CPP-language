//18. Write a C++ program to Overload Post increment(++) and Pre increment(++) operators using freind function.
#include<iostream>
using namespace std;
class A
{
	int x;
	public:
	
	A():x(0){};
	A(int a):x(a){};

	void display()
	{
		cout<<x<<endl;
	}

	friend A operator++(A &t);
	friend A operator++(A &t,int);
};

A operator++(A &t,int)
{
	cout<<"post increment"<<endl;
	A temp=t;
	t.x++;
	return temp;
}

A operator++(A &t)
{
	cout<<"pre increment"<<endl;
	++t.x;
	return t;
}

int main()
{
	A a(10);
	a=a++;
	a=++a;
	a.display();
}

