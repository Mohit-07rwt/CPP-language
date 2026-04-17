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
			cout<<"overloading"<<endl;
			if(img<0)
				cout<<real<<img<<"j"<<endl;

			else
				cout<<real<<"+"<<img<<"j"<<endl;
		}

		complex operator +(complex t)
		{
			complex ret;
			ret.real=real+t.real;
			ret.img=img+t.img;
			return ret;
		}
};

int main()
{
	complex o1(40,50),o2(50,-100),o3;
	o1.getcomplex();
	o2.getcomplex();
	o3=o2+o1;
	o3.getcomplex();
}

