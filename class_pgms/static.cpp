#include<iostream>
using namespace std;

class Gmail
{
    static int c;
    static string name;
    static int mob;

public:
    Gmail()
    {
        cout<<"enter name and mobile"<<endl;
        cin>>name>>mob;
        c++;
        cout<<"gmail strtd"<<endl;
    }

    ~Gmail()
    {
        cout<<"gmail acc delete"<<endl;
        c--;
    }

    void getcount()
    {
        cout<<c<<endl;
    }
};

int Gmail::c;
string Gmail::name;
int Gmail::mob;

int main()
{
    Gmail g1,g2,g3;
    g1.getcount();
}
