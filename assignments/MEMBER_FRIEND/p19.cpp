/*6)Write a C++ program with the following requirements:
1. Create a class with two private data members:
• An integer num.
• An integer digit.
2. Using a member function, remove the given digit from the number if it is present.
3. Using a friend function, perform the same operation but the logic should work using
only a single loop.
4. Demonstrate both implementations.
Example:
• Input → num = 1234, digit = 3
• Output → num = 124*/

#include<iostream>
using namespace std;
class Vector
{
        private:
                int num,digit;
        public:
                void set(int d)
                {
		    digit=d;
		    cout<<"enter number"<<endl;	    
                    cin >>num;
                }
	
                void display()
                {
                	cout<<"digit = "<<digit<<"    "<<"number = "<<num<<endl;
                }

                friend void remove(Vector &);
};

void remove(Vector &v)
{
	int num=v.num;
	int num1=0,p=1;;
	int r;
	l:
	r=num%10;
	if(r!=v.digit)
	{
		num1=num1+r*p;
		p=p*10;
	}
	num=num/10;

	if(num)
	goto l;
	v.num=num1;
}

int main()
{
        int d;
        cout << "enter digit you want to remove" << endl;
        cin >>d;

        Vector v;
        v.set(d);

        cout << "first object array" << endl;
        v.display();

       	remove(v);
	v.display();
        return 0;
}

