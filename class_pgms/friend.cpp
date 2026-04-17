#include<iostream>
using namespace std;

class student
{
	friend int main();
	int rollnum;
	
	public:
		void set()
		{
			cout<<"enter rollnum"<<endl;
			cin>>rollnum;
		}
};

int main()
{
	student obj;
	obj.set();
	cout<<obj.rollnum;
}
