#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
class a
{
	int rollnum;
	float marks;
	public:
	a()
	{
		cout<<"enter data"<<endl;
		cin>>rollnum>>marks;	
	}
	 
	a(int r, float m) : rollnum(r), marks(m) {}

	 void display()
	{
		cout<<"roll num= "<<rollnum<<"marks= "<<marks<<endl;
	}
};

int main()
{
	fstream out("data4",ios::out);
	a o1,o2;

	out.write((char *)&o1,sizeof(o1));
	out.write((char *)&o2,sizeof(o2));
	out.close();

	fstream in("data4",ios::in);
	a r1(0,0),r2(0,0);
	in.read((char *)&r1,sizeof(r1));
	in.read((char *)&r2,sizeof(r2));

	r1.display();
	r2.display();
	in.close();
}
