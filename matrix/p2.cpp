#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int r,c,i,j;
	cout<<"enter rows and coloumns"<<endl;
	cin>>r;
	cin>>c;
	
	int **a1,**a2;
	a1=new int *[r];
	a2=new int *[c];
	
	for(i=0;i<r;i++)
		a1[i]=new int[c];
	
	for(i=0;i<r;i++)
		a2[i]=new int[r];
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cin>>a1[i][j];
			cout<<a1[i][j]<<" ";
		}
		cout<<endl;
	}

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			a2[j][i]=a1[i][j];
		}
		cout<<endl;
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<a2[i][j]<<" ";
		}
		cout<<endl;
	}
}
