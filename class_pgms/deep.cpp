#include<iostream>
using namespace std;
#include <cstring>
class deep
{
	char *s;
	public:
		deep(const char *p)
		{		
			s=new char[strlen(p+1)];
			strcpy(s,p);
		}

		deep(deep &t)
		{
			cout<<"cout constructor"<<endl;
			s=new char[strlen(t.s)+1];
			strcpy(s,t.s);
		}

		void getstring()
		{
			cout<<s<<endl;
		}

		void modify()
		{
			s[0]='S';
		}

		~deep()
		{
			cout<<"destructor"<<endl;
			delete []s;
		}
};

int main()
{
	deep s1("vector"), s2(s1);
	s1.getstring();
	s2.getstring();
	
	s1.modify();
	
	s1.getstring();
	s2.getstring();
}
