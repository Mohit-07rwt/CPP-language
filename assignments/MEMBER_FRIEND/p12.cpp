/*1) Write a C++ program to create a class named Vector. The class should contain:
• An integer array as a data member in private section
• Two member functions with the same name (using function overloading):
1. One function to read (scan) the elements of the array.
2. Another function to print the elements of the array.*/

#include<iostream>
using namespace std;

class Vector
{
	private:
		int n;
		int *a;
	public:
		Vector()
		{
			cout<<"enter number of elemetns"<<endl;
			cin>>n;
			a=new int[n];
		}
	
		void fun()
		{
			int i;
			for(i=0;i<n;i++)
				cin>>a[i];
		}	
		
		void fun(int x)
		{
			cout<<"using another fun function"<<endl;
			int i;
			for(i=0;i<n;i++)
				cout<<a[i]<<" ";

		}

	~Vector()
	{
		delete[] a;
	}

};


int main()
{
	Vector v;
	v.fun();
	v.fun(1);
}

