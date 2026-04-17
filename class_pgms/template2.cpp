#include<iostream>
using namespace std;
template<typename t1,class t2>
void show(t1 x,t2 y)
{
	cout<<x<<" "<<y<<endl;
}

template<typename u1,class u2>
void add(u1 x, u2 y)
{
	cout<<x+y<<endl;
}

int main()
{
	show(10,'a');
	show(12.3f,34);
	
	add(10,20);
	add(10,'a');
	
	show(10,'a');
	show(12.3f,34);
}
