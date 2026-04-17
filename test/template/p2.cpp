#include<iostream>
using namespace std;
template<class t1>
class a
{
	t1 x[5];
	public:
		void set()
		{
			for(int i=0;i<5;i++)
				cin>>x[i];

		}	
		void sort()
		{
			for(int i=0;i<5;i++)
			{
				for(int j=0;j<5-i-1;j++)
				{
					if(x[j]>x[j+1])
					{
						t1 temp=x[j];
						x[j]=x[j+1];
						x[j+1]=temp;
					}

				}

			}

		}

		void display()
		{
			for(int i=0;i<5;i++)
				cout<<x[i]<<" ";
		}
};

int main()
{
	a<int>x;
	x.set();
	x.sort();
	x.display();
}
