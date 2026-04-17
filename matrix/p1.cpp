//addition of two matrixes and stored into third one
#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int c,r,i,j;
	cout<<"enter rows and column"<<endl;
	cin>>r;
	cin>>c;
	int **a1,**a2,**a3;

	a1=new int *[r];
	for(i=0;i<r;i++)
		a1[i]=new int[c];


	a2=new int *[r];
	for(i=0;i<r;i++)
		a2[i]=new int[c];
	 
	a3=new int *[r];
	for(i=0;i<r;i++)
		a3[i]=new int[c];

	cout<<"enter elements in a1 2-d array"<<endl;	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			cin>>a1[i][j];
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			cout<<a1[i][j]<<" ";
		cout<<endl;
	}


	cout<<"enter elements in a2 2d array"<<endl;	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			cin>>a2[i][j];
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			cout<<a2[i][j]<<" ";
		cout<<endl;
	}


	cout<<"after addition"<<endl;
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{	
			a3[i][j]=(a2[i][j]+a1[i][j]);
			cout<<a3[i][j]<<" ";
		}
		cout<<endl;
	}

	return 0;
}
