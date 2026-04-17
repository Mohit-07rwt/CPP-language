///operator overload using friend fun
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
				cout<<real<<img<<endl;
			else
				cout<<real<<"+"<<img<<endl;
		}

		friend complex operator +(complex,complex);
}i;

complex operator +(complex t1,complex t2)
{
	cout<<"operator +friend overload"<<endl;
	complex ret;
	ret.img=t1.real+t2.real;
	ret.real=t1.img+t2.img;
	return ret;
}

int main()
{
	complex c1(10,20),c2(20,-35),c3;
	c3=c1+c2;
	c3.getcomplex();
}


