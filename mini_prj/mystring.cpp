#include<iostream>
using namespace std;
class str
{
	char *s;
	int len;
	public:
		str()
		{
//			cout<<"DEFAULT CONSTRUCTOR"<<endl;
			s=NULL;
		}

		str(const char *p)
		{
			int l=0;
			const char *q=p;
			while(*q)	
			{
				q++;
				l++;
			}
			l++;
			len=l;
			s=new char[len];
			char *t=s;
			while(*p)
			{
				*t++=*p++;
			}
			*t='\0';
		}

		str(const str &p)
		{
			cout<<"copy constructor"<<endl;
			len=p.len;
			s=new char[len];
			char *t=s;
			char *q=p.s;
			while(*q)
			{
				*t++=*q++;
			}
			*t='\0';	
		}



		void display()
		{
			cout<<"string = "<<s<<endl<<endl; 
		}
		
		~str()
		{
			delete[] s;
		}

		str operator= (const str &p)
		{
			cout<<"assignment operator\n"<<endl;
			len=p.len;
			s=new char[len];
			
			char *t=s;
			char *q=p.s;
			while(*q)
			{
				*t++=*q++;
			}
			*t='\0';
			return t;	
		}
				
		str operator+ (const str &p)
		{
			cout<<"addition operator\n"<<endl;
			len=p.len;
			
			str temp;
			int l=len+p.len-1;

			temp.s=new char[l];
			char *t=temp.s;
			char *q=s;	
			while(*q)
			{
				*t++=*q++;
			}
			
			char *r=p.s;	
			while(*r)
			{
				*t++=*r++;
			}

			*t='\0';
			return temp;		
		}

		char &operator [](int i)
		{
			cout<<"subscript operator []"<<endl;
			return s[i];
		}
		
//< operator overload
		int operator <(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q<*r)
					return 1;
				else if(*q>*r)
					return 0;
				q++;
				r++;
			}
				
			if(*q=='\0' && *r!='\0')
				return 1;

			return 0;
		}

//> operator overload
		int operator >(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q>*r)
					return 1;
				else if(*q<*r)
					return 0;
				q++;
				r++;
			}
				
			if(*q=='\0' && *r!='\0')
				return 1;
			return 0;
		}

//>= operator overload
		int operator >=(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q<*r)
					return 1;
				else if(*q>*r)
					return 0;
				q++;
				r++;
			}
				
			if(*q=='\0' && *r!='\0')
				return 0;

			return 1;
		}


//<= operator overload

		int operator <=(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q<*r)
					return 1;
				else if(*q>*r)
					return 0;
				q++;
				r++;
			}
				
			if(*q=='\0' && *r!='\0')
				return 1;

			return 0;
		}

//!= operator
		int operator !=(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q != *r)
					return 1;
				r++;
				q++;
			}
			if(*q!=*r)
				return 1;
			return 0;
		}

// == operator		
		int operator ==(const str &p)
		{
			char *q=s;
			char *r=p.s;

			while(*q && *r)
			{
				if(*q!=*r)
					return 0;
				q++;
				r++;
			}
				
			if(*q==*r)
				return 1;

			return 0;
		}
	
		friend ostream& operator<<(ostream &out, const str &p);
		friend istream& operator>>(istream &in, str &p);
		friend void mystrcpy(str &p,str &q);
		friend void my_strncpy(str &p,str &q,int n);
		friend int mystrcmp(str &p,str &q);
		friend int my_strncmp(str &p,str &q,int n);
		friend void mystrcat(str &p,str &q);
		friend void my_strncat(str &p,str &q,int n);
		friend void mystrrev(str &p);	
		friend void mystrupr(str &p);
		friend void mystrlwr(str &p);	
		friend char* mystrchr(str &p,char ch);
		friend char* mystrrchr(str &p,char ch);
		friend int mystrlen(str &p);
		friend char* mystrstr(str &p,str &q);
};

ostream& operator<<(ostream &out, const str &p)
{
//	cout<<"<< operator overload"<<endl;
	out<<p.s;
	return out;
}

istream& operator>>(istream &in, str &p)
{
//	cout<<">> operator overload"<<endl;
	char temp[100];
	in>>temp;

	int l=0;
	for(l=0;temp[l];l++);
	l++;
	
	p.len=l;
	p.s=new char[p.len];
	
	char *t=p.s;
	char *q=temp;
	while(*q)
	{
		*t++=*q++;
	}
	*t='\0';

	return in;
}


void mystrcpy(str &p , str &q)
{
	delete [] p.s;
	p.len=q.len;
	p.s=new char[p.len];

	char *t1=p.s;
	char *t2=q.s;

	while(*t2)
	{
		*t1++=*t2++;
	}
	*t1='\0';
}

void my_strncpy(str &p,str &q,int n)
{
	p.len=n+1;
	p.s=new char[p.len];
	
	char *t1=p.s;
	char *t2=q.s;
	
	int i=0;
	while(i<n && *t2)
	{
		*t1++=*t2++;
		i++;
	}
	*t1='\0';
}

int mystrcmp(str &p,str &q)
{
	char *t1=p.s;
	char *t2=q.s;
	
	while(*t1 && *t2)
	{
		if(*t1!=*t2)
			return 0;

		t1++;
		t2++;
	}	
	if(*t1==*t2)
		return 1;
	return 0;
}

int my_strncmp(str &p,str &q,int n)
{
	char *t1=p.s;
	char *t2=q.s;
	
	int i=1;
	while(i<n && *t1 && *t2)
	{
		if(*t1!=*t2)
			return 0;
		t1++;
		t2++;
		i++;
	}
	if(*t1==*t2)
		return 1;
	return 0;
}

void mystrcat(str &p,str &q)
{

	int newlen=p.len+q.len-1;
	
	char *temp=new char[newlen];
	char *t=temp;

	char *t1=p.s;
	while(*t1)
	{
		*t++=*t1++;
	}

	char *t2=q.s;
	while(*t2)
	{
		*t++=*t2++;
	}
	*t='\0';

	delete[] p.s;
	p.s=temp;
	p.len=newlen;
}

void my_strncat(str &p,str &q,int n)
{

	int newlen=p.len+n;
	
	char *temp=new char[newlen];
	char *t=temp;

	char *t1=p.s;
	while(*t1)
	{
		*t++=*t1++;
	}

	char *t2=q.s;
	int i=0;
	while(*t2 && i<n)
	{
		*t++=*t2++;
		i++;
	}
	*t='\0';

	delete[] p.s;
	p.s=temp;
	p.len=newlen;
}

void mystrrev(str &p)
{
	char *t1=p.s;
	char *t2=p.s;

	while(*t2)
	{
		t2++;
	}
	t2--;

	while(t1<t2)
	{
		char t=*t1;
		*t1=*t2;
		*t2=t;

		t1++;
		t2--;
	}
}

void mystrupr(str &p)
{
	char *t=p.s;
	while(*t)
	{
		if(*t>='a'  && *t<='z')
		{
			*t=*t-32;
		}
		t++;
	}
}

void mystrlwr(str &p)
{
	char *t=p.s;
	while(*t)
	{
		if(*t>='A'  && *t<='Z')
		{
			*t=*t+32;
		}
		t++;
	}
}

char* mystrchr(str &p,char ch)
{
	char *t=p.s;
	while(*t)
	{
		if(*t==ch)
			return (char*)t;
		t++;
	}
	
	return NULL;
}
	
char* mystrrchr(str &p,char ch)
{
	char *t=p.s;
	int l=0;
	while(t[l])
	{
		l++;
	}
	
	for(int i=l-1;i>=0;i--)
	{
		if(t[i]==ch)
			return &t[i];
	}
	
	return NULL;
}

int mystrlen(str &p)
{
	char *t=p.s;
	int l=0;
	while(t[l])
		l++;

	return l;
}

char* mystrstr(str &p,str &q)
{
	char *mainstr=p.s;
	char *substr=q.s;

	while(*mainstr)
	{
		char *t1 = mainstr;
		char *t2 = substr;

		while(*t1 && *t2 && (*t1==*t2))
		{
			t1++;
			t2++;
		}
		if(*t2=='\0')
			return (char*)mainstr;

		mainstr++;
	}

	return NULL;
}



int main()
{
	str s;
	str s1;
	//str s1("VECTOR");	
	cout<<"enter string 1"<<endl;
	cin>>s1;

	s1.display();
	//cout<<s1[0]<<endl;
	//str s2(s1);

	str s2;
	//s2=s1;
	//str s2(" INDIA");
	cout<<"enter string 2"<<endl;
	cin>>s2;
	s2.display();	


	cout<<"length s2 "<<mystrlen(s2)<<endl;

	//str s3;
	//s3=s1+s2;
	//cout<<s3<<endl;
//	if(s1<=s2)
//		cout<<"s1  is smaller "<<endl;
//	else
//		cout<<"s1 is greater"<<endl;

	if(s1!=s2)
		cout<<"s1 is not equal to s2"<<endl;
	else if(s1==s2)
		cout<<"both are equal"<<endl;

//	int n;
//	cout<<"enter how many characters you want to copy"<<endl;
//	cin>>n;
///	my_strncpy(s2,s1,n);
//	cout<<"after copying"<<endl;
	
	s1.display();
	s2.display();

//	cout<<"enter how many characters you want to compare"<<endl;
//	cin>>n;
///	if(my_strncmp(s1,s2,n))
//		cout<<"s1 is equal to s2"<<endl;
//	else
//		cout<<"both are unequal"<<endl;

//	int n1;
//	cout<<"enter how many characters you want to compare"<<endl;
//	cin>>n1;
//	my_strncat(s1,s2,n1);
//	s1.display();

//	mystrrev(s2);
//	s2.display();
//	mystrupr(s1);
//	s1.display();
//	mystrlwr(s1);
//	s1.display();

//	if(mystrchr(s1,'m'))
//		cout<<"true"<<endl;

//	if(mystrrchr(s1,'x'))
//		cout<<"true"<<endl;

	if(mystrstr(s1,s2))
		cout<<"present abc"<<endl;


}
