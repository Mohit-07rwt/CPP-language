/*C++ lab exam sample question paper
Write a C++ program to:
• Create a class named Vector.
• It should have one data member: a character pointer.
• Dynamically allocate memory for the character pointer inside the constructor.
• Use two friend functions:
1. To get input from the user.
2. To check each word in the input and determine whether it is a palindrome
or not. Also, count the total number of palindrome words.
• Use a member function of the class to display the input string.
• In the main() function, print the total number of palindrome words (this value
should be returned from the second friend function).
Input :
“practice lupq level up”
output:
Input string is: practice lupq level up
Checking each word:
'practice' is not a palindrome
'lupq' is not a palindrome
'level' is a palindrome
'up' is not a palindrome*/
#include<iostream>
using namespace std;
int check(char *,char *);
class Vector
{
	char *str;
	int n;
	public:
		Vector()
		{
			cout<<"size of the string "<<endl;
			cin>>n;
			str=new char[n];
		}

		void display()
		{
			cout<<"string = ";
			cout<<str<<endl;
		}
		
		friend void set(Vector &);
		friend int chk_pallindrome(Vector &);

		~Vector()
		{
			delete [] str;
		}

};
void set(Vector &v)
{
	cin.ignore();
	cout<<"enter string"<<endl;
	cin.getline(v.str,v.n);
}

int chk_pallindrome(Vector &v)
{
	char *p=v.str;
	char *q,*r;
	q=p;
	int count=0;
	while(1)
	{
		if(*p==' ' || *p=='\0')
		{
			r=p-1;
			if(check(q,r))
				count++;

			q=p+1;		
		}
		if(*p=='\0')
			break;
		p++;
	}

	return count;
}

int check(char *p,char *q)
{
	while(p<q)
	{
		if(*p!=*q)
			return 0;
		p++;
		q--;	
	}
	return 1;
}


int main()
{
	int count=0;
	Vector v;
	set(v);
	v.display();
	count=chk_pallindrome(v);

	cout<<"\ncount of pallindrome words = "<<count<<endl;	
}
