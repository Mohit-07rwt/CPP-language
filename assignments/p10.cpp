/*6)Write a C++ program that takes an integer array and:
1. Counts how many numbers are even.
2. Checks whether the count is divisible by 3 or not.
3. If there are no even numbers, delete the first element of the array using a function with
a default argument for the position to delete (default position = 0).*/

#include<iostream>
using namespace std;
void delete_e(int *&a,int &m,int p=0)
{

	for(int i=p;i<m-1;i++)
	{
		a[i]=a[i+1];
	}

	m--;
}


int main()
{
	int *p;
	int m,i,count=0;
	
	cout<<"enter number of elements"<<endl;
	cin>>m;
	p=new int[m];
	cout<<"enter array elements"<<endl;
	for(i=0;i<m;i++)
	{
		cin>>p[i];
		if(p[i]%2==0)
			count++;
	}

	if(count==0)
	{
		delete_e(p,m);		
	}

	for(i=0;i<m;i++)
		cout<<p[i]<<" ";
}
