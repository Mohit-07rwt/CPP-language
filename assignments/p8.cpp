/*3)Write a C++ program that uses a function with a default argument and call by reference to
check whether a given number is prime or not.
Note: The default number should be 2 if the user does not provide any input. */

#include<iostream>
using namespace std;
void prime(int &result,int n=2);
void prime(int &result,int n)
{
	int i;
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			result=0;
			break;
		}
	}	
	if(n==i)
		result=1;
}


int main()
{

	int num,result;
	cout<<"enter number "<<endl;
	cin>>num;

	prime(result,num);
	if(result==1)
		cout<<"prime num"<<endl;
	else
		cout<<"not prime num"<<endl;
	

	prime(result);	
	if(result==1)
		cout<<"prime num"<<endl;
	else
		cout<<"not prime num"<<endl;
}

