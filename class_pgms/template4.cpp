#include<iostream>
using namespace std;
template<class u,class d=int>
class A
{
	u a[5];
	d i;
	public:
		void set()
		{
			int i;
			for(i=0;i<5;i++)
				cin>>a[i];
		
		}

		void sort()
		{
			int i,j;
			for(i=0;i<5;i++)
			{
				for(j=0;j<5-i-1;j++)
				{
					if(a[j]>a[j+1])
					{
						u temp=a[j];
						a[j]=a[j+1];
						a[j+1]=temp;
					}
				}
			}
		}
		void display()
		{
			int i;
			for(i=0;i<5;i++)
				cout<<a[i];
		}
};

int main()
{
	A <int>a;
	a.set();
	a.sort();
	a.display();
	
	A<char>c;
	c.set();
	c.sort();
	c.display();
}
