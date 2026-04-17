/*2)Write a C++ program to create a class named Vector. The class should contain:
• An integer pointer as a data member in private section
• Two member functions with the same name (using function overloading):
1. One function to allocate memory and read (scan) the elements of the array.
2. Another function to print the elements of the array.
3. another function to deallocate the memory */

#include<iostream>
using namespace std;

class Vector
{
	private:
		int *p;
		int n;
	public:
		void fun()
		{
			int i;
			cout<<"fun1\n"<<endl;
			cout<<"enter number of elements\n"<<endl;
			cin>>n;
			p=new int [5];

			cout<<"enter elements"<<endl;
			for(i=0;i<n;i++)
				cin>>p[i];

		}

		void fun(int x)
		{
			int i;
			cout<<"fun2\n"<<endl;
			for(i=0;i<n;i++)
				cout<<p[i]<<" ";
		}

		void deallocate()
		{
			cout<<"\ndeallocate memory"<<endl;
			delete [] p;	
		}	
};


int main()
{
	Vector v;
	v.fun();
	v.fun(1);
	v.deallocate();
}
