//11.Write a C++ Program to declare 3 classes. Declare private integers array as data members in each class. Perform addition of two data member arrays into array of third class using friend function.

#include<iostream>
using namespace std;
class B;
class C;

class A
{
	private:
		int a1[5],i;

	public:
		void set()
		{
			cout<<"enter elements"<<endl;
			for(i=0;i<5;i++)
				cin>>a1[i];	
		}
		friend void add(A,B,C&);
};

class B
{

	private:
		int a2[5],i;

	public:
		void set()
		{
			cout<<"enter elements"<<endl;
			for(i=0;i<5;i++)
				cin>>a2[i];	
		}
	
		friend void add(A,B,C&);
};

class C
{

	private:
		int a3[5],i;

	public:
		void display()
		{
			for(i=0;i<5;i++)
				cout<<a3[i]<<" ";	
		}
		friend void add(A,B,C&);
};


void add(A a,B b,C &c)
{
	for(int i=0;i<5;i++)
		c.a3[i]=a.a1[i]+b.a2[i];

}

int main()
{
	A a;
	B b;
	C c;

	a.set();
	b.set();
	add(a,b,c);
	c.display();
}
