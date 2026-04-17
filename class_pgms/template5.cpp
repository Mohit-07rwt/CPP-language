#include<iostream>
using namespace std;
template<class t1,class t2>
class a{
	t1 x;
	t2 ch;
	public:
		a()
		{
			cout<<"enter data"<<endl;
			cout<<typeid(x).name()<<endl;
			cin>>x>>ch;
		}

		void get()
		{
			cout<<x<<" "<<ch<<endl;
		}

};

int main()
{
	a<int,char>o1;
	o1.get();

	a<char,float>o2;
	o2.get();


}
