//15. Write a C++ program to demonstrate Dynamic Constructor.
#include<iostream>
using namespace std;

class Test
{
    int *p;

public:

    // Dynamic Constructor
    Test(int x)
    {
        p = new int;   // dynamic memory allocation
        *p = x;
    }

    void display()
    {
        cout<<"Value = "<<*p<<endl;
    }

    ~Test()
    {
        delete p;  // free memory
    }
};

int main()
{
    Test t1(10);
    Test t2(20);

    t1.display();
    t2.display();

    return 0;
}
