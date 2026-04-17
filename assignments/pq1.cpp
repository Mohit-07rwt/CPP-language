/*Write a C++ program with a class that has two integer pointers:
• num → holds a single integer value (like 12234)
• arr → dynamically allocated array (depends on user input)
Requirements:
1. Include constructor and destructor for memory allocation and
deallocation.
2. Member function: remove a given digit from the number (without using
loop or recursion).
Input:
num -> 12234
digit -> 2
output ->134
 3.First friend function: rearrange the array so that all odd numbers appear
first, followed by even numbers (no sorting)
input--> { 1,2,3,4,5}
output --> { 1,3,5,2,4}
 4. Second friend function: delete from the array any element whose set bit
count is even
input --> { 1,3,5,2,4} ( this input is first friend function output)
output --> { 1,2,4}
note: for friend function use function overloading*/
#include<iostream>
using namespace std;
class Number
{
	int *p,*arr;
	int n;
	public:
		Number()
		{
			cout<<"enter size for array  "<<endl;
			cin>>n;	
			arr=new int[n];		
			cout<<"enter array elements\n"<<endl;
			for(int i=0;i<n;i++)
				cin>>arr[i];

			p=new int;			
			cout<<"\nenter num"<<endl;
			cin>>*p;
		}
		
		void remove_digit(int d)
		{
			int r,q=1,num1=0;
			int num=*p;
			l:
				r=num%10;	
				if(r!=d)
				{
					num1=num1+r*q;
					q=q*10;
				}
				num=num/10;
			if(num)
			goto l;

			*p=num1;
		}
		
		void display()
		{
			cout<<"\n\narrary"<<endl;
			for(int i=0;i<n;i++)
				cout<<arr[i]<<" ";
			

			cout<<"\nnumber="<<*p<<endl;
		}


		friend void rearrange(Number &);
		friend void delete_even(Number &);

		~Number()
		{
			delete []arr;
			delete p;
			p=NULL;
			arr=NULL;
		}
};

void rearrange(Number &a)
{
	int size=a.n;
	int *a1=new int[size];
	int i,idx=0;
	for(i=0;i<size;i++)
	{	
		if(a.arr[i]%2!=0)
			a1[idx++]=a.arr[i];
	}
	for(i=0;i<size;i++)
	{
		if(a.arr[i]%2==0)
			a1[idx++]=a.arr[i];
	}

	for(i=0;i<size;i++)
		a.arr[i]=a1[i];
}


void delete_even(Number &a)
{
	int i,size,pos,count=0,j=0;
	size=a.n;
	int *a2=new int[size];
	for(i=0;i<size;i++)
	{
		count=0;
		for(pos=31;pos>=0;pos--)
		{
			if(a.arr[i]>>pos&1)
				count++;
		}
		if(count%2!=0)
			a2[j++]=a.arr[i];
	}

	a.n=j;

	for(i=0;i<j;i++)
		a.arr[i]=a2[i];
}

int main()
{
	Number a;
	
	int d;
	cout<<"which digit you want to remove"<<endl;
	cin>>d;
	a.display();
	a.remove_digit(d);
	rearrange(a);
	a.display();
	delete_even(a);
	a.display();
}
