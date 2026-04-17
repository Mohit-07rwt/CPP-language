/*Write a C++ program to create a class that contains two character pointers:
• word → stores a single word (like "AsDFg")
• sentence → stores a sentence (like "asa ddf ghg")
Requirements:
1. Constructor and Destructor:
• Dynamically allocate memory for both character pointers.
• Deallocate the memory in the destructor.
Member Function:
• Convert the case of each character in word:
• Lowercase → Uppercase
• Uppercase → Lowercase
example:
Input: AsDFg
 Output: aSdfG
First Friend Function:
• Check the sentence word by word and count how many words are palindromes.
Example:
Input: asa ddf ghg
Output: 2
Second Friend Function:
• Reverse the order of words in the sentence (without reversing characters inside each
word).
Example:
Input: asa ddf ghg
 Output: ghg ddf asa
Notes:
• For friend function input is second data member. Member function input first data
member.
• Use friend function overloading for the two friend functions.
• Do not use STL containers like vector or string; handle character arrays
manually.*/
#include<iostream>
using namespace std;
int chk_pallindrome(char *,char *);
void reverse_wrd(char *,char *);
class String
{
	char *wrd;
	char *str;
	int n;
	public:

	String()
	{
		cout<<"enter size for string"<<endl;
		cin>>n;

		str=new char[n];
		wrd=new char[n];

		cout<<"enter string"<<endl;
		cin>>wrd;
		
		cin.ignore();
		cout<<"enter sentence"<<endl;
		cin.getline(str,n);

		cout<<"string= "<<wrd<<"     sentence = "<<str<<endl;
	}

	void changecase()
	{
		char *p=wrd;
		while(*p)
		{
			if(*p>=65  && *p<=90)
				*p=*p+32;
			else
				*p=*p-32;

			*p++;
		}
		cout<<"case change = "<<wrd<<endl;
	}
	
	friend void pallindrome(String &);
	friend void reverse_wrds_order(String &);
};


void pallindrome(String &st)
{
	char *p=st.str;
	char *q,*r;
	q=p;
//	cout<<"pallindrome"<<p<<endl;
	int count=0;
	while(1)
	{
		if(*p==' ' || *p=='\0')
		{
			r=p-1;
			if(chk_pallindrome(q,r))
				count++;
			q=p+1;
	
			if(*p=='\0')
				break;
		}
		p++;	
	}
	cout<<"count pallindrome = "<<count<<endl;
}

int chk_pallindrome(char *p,char *q)
{
	int flag=1;

	while(p<q)
	{
		if(*p!=*q)
			return 0;
		p++;
		q--;
	}
	return 1;
}

void reverse_wrds_order(String &st)
{
	char *p=st.str;
	char *q=p;
	while(*q)
		q++;

	q--;

	while(p<q)
	{
		char t=*p;
		*p=*q;
		*q=t;
		p++;
		q--;
	}

	p=st.str;
	q=p;
	char *r=p;

	while(1)
	{
		if(*p==' ' || *p=='\0')
		{
			r=p-1;
			reverse_wrd(q,r);
			q=p+1;	

			if(*p=='\0')
				break;
		}
		p++;
	}


	cout<<"reverse order of words= "<<st.str<<endl;
}

void reverse_wrd(char *p,char *q)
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
	String st;
	st.changecase();
	pallindrome(st);
	reverse_wrds_order(st);
}


