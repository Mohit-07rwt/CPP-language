#include<iostream>
#include<fstream>
using namespace std;
class A
{
	int rollnum;
	char name[20];
	public:
		A()
		{
			cout<<"enter rollnum & name"<<endl;
			cin>>rollnum>>name;
		}

		void get()
		{
			cout<<"rollnum= "<<rollnum<<"name ="<<name<<endl;
		}
};

int main()
{
	ofstream f("data",ios::binary);
	A o1,o2;
	f.write((char *)&o1,sizeof(o1));	
	f.write((char *)&o2,sizeof(o2));	
	f.close();
	
	ifstream in("data",ios::binary);
	in.read((char *)&o1,sizeof(o1));
	in.read((char *)&o2,sizeof(o2));

	o1.get();
	o2.get();
	in.close();
}
