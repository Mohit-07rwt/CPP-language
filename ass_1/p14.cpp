//14. Write a C++ program to impliment Private Constructor.
#include<iostream>
using namespace std;
class A
{
	A()
	{
		cout<<"private  constructor"<<endl;
	}
	
	public:
		static void createobj()
		{
			A o;
		}
};

int main()
{
	A::createobj();
}
