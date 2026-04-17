#include<iostream>
#include<string.h>
using namespace std;
class Swallow
{
	char *s;
	public:
		Swallow(const char *p)
		{
			s=new char[strlen(p)+1];
			strcpy(s,p);
		}

		void getstring()
		{
			cout<<s<<endl;
		}

		void modify()
		{
			s[0]='s';
		}

		~Swallow()
		{
			delete []s;
		}

};
int main()
{
	Swallow a("Vector"),a2(a);
	a.getstring();
	a2.getstring();
		
	
	a2.modify();
	a.getstring();
	a2.getstring();


}
