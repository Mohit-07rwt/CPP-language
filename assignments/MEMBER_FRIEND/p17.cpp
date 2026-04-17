/*4)Write a C++ program to create a class named Vector with the following requirements:
1. The class should have two private data members:
• An integer pointer (to store one integer value).
• A character pointer (to store a sentence).
2. One member function should take input for the integer pointer.
3. Another member function should take input for the character pointer (a sentence).
4. In the sentence, check the length of each word.
• If a word’s length matches the integer value stored in the integer pointer,
reverse that word.
5. Print the modified sentence in the main function*/
#include<iostream>
using namespace std;
class Vector
{
	private:
		int *a;
		char *str;
		int size;
	public:

		void set(int n)
		{
			size=n;
			str=new char[n];
			a=new int;
		}
		void display()
		{	
			cin.ignore();
			cout<<"enter string"<<endl;
			cin.getline(str,size);
			cout<<str<<endl;

			cout<<"enter number"<<endl;
			cin>>*a;
			cout<<*a<<endl;
			cout<<"\n\n"<<endl;
		}

		void word()
		{
			int num=*a;
			int wrd_len=0,i=0,start=0,wrd_strt=0;
			char *s=str;
			while(1)
			{
				if(s[i]==' ' || s[i]=='\0')
				{
					wrd_len= i- wrd_strt;
					if(wrd_len==num)
					{	
						start=wrd_strt;	
					}

					wrd_strt=i+1;
				}

				if(s[i]=='\0')
					break;
				i++;
			}

			int left=start;
			int right=start+num-1;

			while(left<right)
			{
				char temp=s[left];
				s[left]=s[right];
				s[right]=temp;
				left++;
				right--;
			}	
		}

		void print()
		{
			cout<<"after= "<<str<<endl;
		}
};

int main()
{
	int n;
	cout<<"enter size of string"<<endl;
	cin>>n;

	Vector v;
	v.set(n);

	v.display();
	v.word();
	v.print();
}
