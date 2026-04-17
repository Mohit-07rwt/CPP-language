#include<iostream>
using namespace std;
class Vector
{
	int *a;
	int size;
	public:
		void read(int n)
		{
			size=n;
			a=new int[size];
			for(int i=0;i<size;i++)
				cin>>a[i];
		}
		void display()
		{
			for(int i=0;i<size;i++)
				cout<<a[i]<<" ";
		}
	friend void add_digit(Vector &,Vector &);	
};

void add_digit(Vector &v1, Vector &v2)
{	
	v2.size=v1.size;
	v2.a=new int[v2.size];
	int i,sum=0;
	for(i=0;i<v1.size;i++)
	{
		sum=0;
		int num=v1.a[i];
		while(num)
		{	
			sum+=num%10;
			num=num/10;		
		}
		v2.a[i]=sum;
	}

	for(i=0;i<v1.size;i++)
		v1.a[i]=v2.a[i];
}


int main()
{
	Vector v1,v2;
	v1.read(5);
	v1.display();
	add_digit(v1,v2);
	v1.display();
}
