#include<iostream>
using namespace std;
class A
{
	friend void mul(A&);
	friend void add(A);
	friend void sub(A);

	int x,y;
	public:
		void set()
		{
			cout<<"enter value of x & y"<<endl;
			cin>>x>>y;
		}
};

void add(A t)
{
	cout<<"addition = "<<t.x+t.y<<endl;
}

void mul(A &t)
{
	t.x=100;
	cout<<"changing x value to 100";
	cout<<"mul = "<<t.x*t.y<<endl;
}

void sub(A t)
{
	cout<<"sub = "<<t.x-t.y<<endl;
}

void div(A &t)
{
	t.x=2;
	cout<<"div ";
}


int main()
{
	A o1;
	o1.set();
	add(o1);
	mul(o1);
	sub(o1);
}
