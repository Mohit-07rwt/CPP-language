#include<iostream>
#include<cstring>
using namespace std;

class shallow
{
    char *s;

public:

    shallow(const char *p)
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

    ~shallow()
    {
        delete [] s;
    }
};

int main()
{
    shallow s1("abcdesw"), s2(s1);   // shallow copy

    s1.getstring();
    s2.getstring();

    s2.modify();

    s1.getstring();
    s2.getstring();
}
