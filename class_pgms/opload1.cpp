#include<iostream>
using namespace std;
class complex
{
	int real,img;
	public:
		complex():real(0),img(0){}
		
		complex(int r,int i):real(r),img(i){}
	void getcomplex()
	{
		cout<<"complex num  ";
		if(img<0)
			cout<<real<<img<<"j "<<endl;
		else
			cout<<real<<"+"<<img<<"j"<<endl;
	}
	
	complex operator +(complex t2)
	{
		cout<<"operator + overloaded "<<endl;
		complex ret;
		ret.real=real+t2.real;
		ret.img=img+t2.img;
		return ret;
	}
};

int main()
{
	complex c1(10,20), c2(20,-34),c3;
	c1.getcomplex();
	c2.getcomplex();

	c3=c1+c2;
	c3.getcomplex();
}
