#include<iostream>
using namespace std;
class Emp;
class Hr
{
	char hname[20];
	public:
		void set()
		{
			cin>>hname;
		}
		void calculate_salary(Emp);
};

class Emp
{
	int id;
	char name[20];
	float salary;
	
	public:
		friend void Hr::calculate_salary(Emp);
		void set()
		{
			cout<<"enter id ,name ,salary"<<endl;
			cin>>id>>name>>salary;
		}
};

void Hr::calculate_salary(Emp e)
{
	cout<<e.salary<<"  "<<e.name<<"  "<<e.id<<endl;
}

int main()
{
	Emp e1,e2;
	Hr h;
	e1.set();
	h.calculate_salary(e1);
}
