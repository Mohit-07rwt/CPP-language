#include<iostream>
using namespace std;
class index
{
	int a[5];
	public:
		int& operator[](int i)
		{
			return a[i];
		}
};

int main()
{
	index o1;
	int i;
	for(i=0;i<5;i++)
		cin>>o1[i];
	for(i=0;i<5;i++)
		cout<<o1[i];
}
