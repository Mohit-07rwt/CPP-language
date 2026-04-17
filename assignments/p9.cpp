//Write a C++ program to calculate Simple Interest using a function with a default argument for the rate of interest (5%).
#include<iostream>
using namespace std;

void SI(int p,int t,int &si,int r=5);

void SI(int p,int t,int &si,int r)
{
	si=(p*r*t)/100;
}

int main()
{
	int si,p,r,t;
	cout<<"enter principle amt, rate of interest , time"<<endl;
	cin>>p>>t>>r;
	
	SI(p,t,si,r);
	cout<<"SIMPLE INTERESET = "<<si<<endl;
}
