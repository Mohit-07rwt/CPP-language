#include<iostream>
using namespace std;
template<class t1,class t2>
class a
{
	t1 x;
	t2 ch;
	public:
		void set()
		{
			cout<<"enter data"<<endl;
			cin>>x;
			cin>>ch;

		}	

		void display()
		{
			cout<<x<<endl;
			cout<<ch<<endl;
		}
};

int main()
{
	a<int,char>x;
	x.set();
	x.display();
	
	a<float,char>o;
	o.set();
	o.display();
}
