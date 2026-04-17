#include<iostream>
using namespace std;
class increment
{
	int num;
	public:
		increment():num(0){}
		increment(int n):num(n){}
		
		void getcomplex()
		{
			cout<<"overloading"<<endl;
			cout<<num<<endl;
		}

		increment operator++()
		{
			++num;
			return num;
		}
};

int main()
{
	increment o1;
	o1.getcomplex();
	++o1;
	o1.getcomplex();
}
