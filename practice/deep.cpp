3include<iostream>
#include<string.h>
using namespace std;
class Deep
{
	char *s;
	public:
		Deep(const char *p)
		{
			s=new char[strlen(p)+1];
			strcpy(s,p);
		}
	
		void modify()
		{
			s[0]='s';
		}
		
		void display()
		{
			cout<<s<<endl;
		}

		Deep(Deep &t)
		{
			s=new char[strlen(t.s)+1];
			strcpy(s,t.s);

		}
		~Deep()
		{
			delete []s;
		}
};

int main()
{
	Deep a1("vector"), a2(a1);
	a1.display();
	a2.display();

	a2.modify();

	cout<<"after changing s2"<<endl;	
	a1.display();
	a2.display();
}
