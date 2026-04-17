#include<iostream>
using namespace std;
class assg
{
	int x,y;
	public:
		assg():x(0),y(0){}
		assg(int a,int b):x(a),y(b){}
		
		void getcomplex()
		{
			cout<<"overloading"<<endl;
			cout<<"x= "<<x<<endl;
			cout<<"y= "<<y<<endl;
		}

		assg operator =(assg t)
		{
			x=t.x;
			y=t.y;
			return *this;
		}
};

int main()
{
	assg o1(10,20),o2(100,200),o3;
	o1.getcomplex();
	o2.getcomplex();
	
	o3=o2=o1;
	o2.getcomplex();
	o3.getcomplex();
}
