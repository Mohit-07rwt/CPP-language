//19. Write a C++ program to Overload binary ' + ' operator for the given expression.  OBJ2 = 100+OBJ1 (Hint: Use Friend Function)
#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
		A():x(100){}
		A(int a):x(a){}

	void display()
	{
		cout<<"x= "<<x<<endl;
	}

	friend A operator+(int, A);
};
A operator+(int n,A t)
{
	cout<<"obj1 = obj+100 "<<endl;
	A temp;
	temp.x=t.x+n;
	//temp.y=t.y+n;
	return temp;
}

int main()
{
	A obj1(500), obj2;
	obj2 = 100 + obj1;
	obj2.display();
}
