#include<iostream>
using namespace std;
template<class t1,class t2>
void area(t1 x,t2 y)
{
	cout<<"area of rect"<<endl;
	cout<<x*y<<endl;
}

template<typename u>
void area(u x)
{
	cout<<"area of circle"<<endl;
	cout<<3.14*x*x<<endl;
}

int main()
{
	area(10,20);
	area(10);
}
