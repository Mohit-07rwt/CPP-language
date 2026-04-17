#include<iostream>
using namespace std;
class A
{
	friend void add(A);
	int x,y;
	public:
		void set()
		{
			cin>>x>>y;
		}
};

void add(A t)
{
	cout<<t.x+t.y<<endl;
}

int main()
{
	A o1,o2;
	o1.set(o1);
	add(o1);
}
