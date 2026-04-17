//16. Write a C++ program to sort the given five names from the	keyboard and print it in the sorted order. (Use C++'s DMA).
#include<iostream>
#include<cstring>
using namespace std;
class str
{
	char **s;
	public:
		str()
		{
			int i;
			s=new char *[5];
			for(i=0;i<5;i++)
				s[i]=new char[20];
		}

		void set()
		{
			int i;
			cout<<"enter 5 strings"<<endl;
			for(i=0;i<5;i++)
				cin>>s[i];
		}

		void sorting()
		{
			cout<<"after soritng"<<endl;
			int i,j;
			char t[20];
			for(i=0;i<5;i++)
			{
				for(j=0;j<5-1-i;j++)
				{
					if(strcmp(s[j],s[j+1])>0)
					{
						strcpy(t,s[j]);
						strcpy(s[j],s[j+1]);
						strcpy(s[j+1],t);
					}
				}
			}
		}

		void display()
		{
			for(int i=0;i<5;i++)
				cout<<s[i]<<"	";
		}
};
	
int main()
{
	str st;
	st.set();
	st.display();
	st.sorting();
	st.display();
}
