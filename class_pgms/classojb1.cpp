#include<iostream>
using namespace std;
class family
{
	int cash,gold;
	public:
		void setdata()
		{
			cout<<"set function "<<this<<endl;
			cout<<"enter cash & gold "<<endl;
			cin>>cash>>gold;
		}

		void getdata()
		{
			cout<<"get function "<<this<<endl;
			cout<<cash<<" "<<gold<<endl;

		}
};

int main()
{
	family f1,f2;
	//cout<<&f1<<" "<<&f2<<endl;
	f1.setdata();
	f1.getdata();

	f2.setdata();
	f2.getdata();
}
