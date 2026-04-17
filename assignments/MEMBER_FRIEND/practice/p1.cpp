/*4)Write a C++ p=rogram to create a class named Vector with the following requirements:
  2 1. The class should have two private data members:
  3 • An integer pointer (to store one integer value).
  4 • A character pointer (to store a sentence).
  5 2. One member function should take input for the integer pointer.
  6 3. Another member function should take input for the character pointer (a sentence).
  7 4. In the sentence, check the length of each word.
  8 • If a word’s length matches the integer value stored in the integer pointer,
  9 reverse that word.
 10 5. Print the modified sentence in the main function*/
#include<iostream>
using namespace std;
void reverse(char *,char*);
class Vector
{
	int *num;
	char *str;
	int size;
	public:
		void read(int n)
		{
			size=n;
			str=new char[n];
			cout<<"enter string"<<endl;
			//cin.ignore();
			cin.getline(str,n);
			cout<<str<<endl;
		}
	
		void read()
		{
			num=new int;
			cout<<"enter number"<<endl;
			cin>>*num;
			cout<<*num<<endl;
		}

		void reverse_smallest()
		{
			char *p=str;
			char *q=str;
			char *r;
			int c=0;
			while(1)
			{	
				if(*p==' '  ||   *p=='\0')
				{
					r=p-1;
					if(c==*num)
						reverse(q,r);
					q=p+1;
					c=0;
				}

				if(*p=='\0')
					break;
				c++;
				p++;
			}
			
			cout<<"after = "<<str<<endl;
		}
};


void reverse(char *p,char *q)
{
	while(p<q)
	{
		char t=*p;
		*p=*q;
		*q=t;
		p++;
		q--;
	}
}


int main()
{
	Vector v;
	v.read(100);
	v.read();
	v.reverse_smallest();
	
}
