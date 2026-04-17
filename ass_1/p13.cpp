#include<iostream>
#include<cstring>
using namespace std;

class deep
{
    char *s;

public:

    deep(const char *p)
    {
        s = new char[strlen(p)+1];
        strcpy(s,p);
    }

    void getstring()
    {
        cout<<s<<endl;
    }

    void modify()
    {
        s[0]='S';
    }
	
	deep(deep &t)
	{	
		cout<<"constructor"<<endl;
		s=new char [strlen(t.s)+1];
		strcpy(s,t.s);
	}

    ~deep()
    {
        delete [] s;
    }
};

int main()
{
    deep s1("abcdesw"), s2(s1);   //deep copy

    s1.getstring();
    s2.getstring();

    s2.modify();

    s1.getstring();
    s2.getstring();
}
