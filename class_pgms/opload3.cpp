#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
		A():x(0),y(0){}
		A(int a,int b):x(a),y(b){}
		
		~A(){}
	
		void getdata()
		{
			cout<<x<<" "<<y<<endl;
		}

		A operator =(A t)
		{
			cout<<"operator ="<<endl;
			x=t.x;
			y=t.y;
			return *this;
		}
	void operator ()(int a,int b)
		{
			cout<<"overload"<<endl; 
			x=a;
		 	y=b;
		}
};
int main()
{
	A obj1(10,20),obj2,obj3;
	obj3(100,200);
	obj3.getdata();
	obj3=obj2=obj1;
	obj2.getdata();
	obj3.getdata();
}
