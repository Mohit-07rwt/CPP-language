#include<iostream>
using namespace std;
class addition
{
	int num;
	public:
		addition():num(0){}
		addition(int n):num(n){}
		
		void getcomplex()
		{
			cout<<"overloading"<<endl;
			cout<<"o1+o2 = "<<num<<endl;
		}

		addition operator +(addition t)
		{
			addition ret;
			ret.num=num+t.num;
			return ret;
		}
};

int main()
{
	addition o1(20),o2(100),o3;
	o1.getcomplex();
	o2.getcomplex();
	o3=o2+o1;
	o3.getcomplex();
}
