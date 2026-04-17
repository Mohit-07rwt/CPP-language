#include<iostream>
using namespace std;
class Son;
class Father;
class Father
{
	int father_income;
	public:
		void set()
		{
			cout<<"enter father income"<<endl;
			cin>>father_income;
		}
		friend void calculate(Father f,Son s);
};

class Son
{
	int son_income;

	public:
		void set()
		{
			cout<<"enter son income"<<endl;
			cin>>son_income;
		}
		friend void calculate(Father f,Son s);
};

void calculate(Father f,Son s)
{
	int result;
	result=f.father_income+s.son_income;
	cout<<"total income"<<result<<endl;
}

int main()
{
	class Father f;
	class Son s;

	f.set();
	s.set();

	calculate(f,s);
}
