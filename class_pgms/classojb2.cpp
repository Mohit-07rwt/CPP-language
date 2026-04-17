#include<iostream>
using namespace std;
class family
{
	int cash,gold;
	public:
		void setdata();
		void getdata();
};

class other
{
	int cash,gold;
	public:
		void setdata();
		void getdata();
};

void family :: getdata()
{
	cout<<"enter cash and gold"	<<endl;
} 

void family :: setdata()
{
	cin>>cash>>gold;
}


void other :: getdata()
{
	cout<<"enter cash and gold"	<<endl;
} 

void other :: setdata()
{
	cin>>cash>>gold;
}

int main()
{
	family f1;
	other o1;
	
	f1.getdata();
	f1.setdata();
	o1.getdata();
	o1.setdata();
}

