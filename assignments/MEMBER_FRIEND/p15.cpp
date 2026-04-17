/*2)Write a C++ program to create a class named Vector. The class should contain:
• An integer pointer as a data member in private section
• Two member functions with the same name (using function overloading):
1. One function to allocate memory and read (scan) the elements of the array.
 2, Another function to print the elements of the array.
 3. another function to deallocate the memory*/

#include<iostream>
using namespace std;
class Vector
{
	private:
		int *a;
		int size;
	public:
		void set(int n)
		{
			size=n;
			a=new int[n];
			
			for(int i=0;i<n;i++)
				cin>>a[i];
		}

		void set()
		{
			for(int i=0;i<size;i++)
				cout<<a[i]<<" ";
		}
		
		void destroy()
		{
			cout<<"memory destroyed"<<endl;
			delete[] a;
		}

};

int main()
{
	int n;
	cout<<"enter number of elements you want to enter"<<endl;
	cin>>n;
	
	Vector v;
	v.set(n);
	v.set();
	v.destroy();
}

