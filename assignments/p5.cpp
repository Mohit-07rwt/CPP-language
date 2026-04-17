//5.WAP to sort the data in a file and store the result in same file?
#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;


void sort(char*);
int main(int argc,char **argv)
{	
	if(argc!=2)
	{
		cout<<"INVALID!!"<<endl;
		return 0;
	}
	FILE *fp=fopen(argv[1],"r");

	char ch;
	int i=0,c=0;
	
	while((ch=fgetc(fp))!=EOF)
		c++;
	char *s=new char[c+1];
	rewind(fp);

	while((ch=fgetc(fp))!=EOF)
		s[i++]=ch;
	s[i]='\0';
	
	sort(s);
	
	fclose(fp);
	fp=fopen(argv[1],"w+");
	for(i=0;s[i];i++)
	{
		cout<<s[i];
		fputc(s[i],fp);
	}
}	


void sort(char *p)
{
	int l=strlen(p);
	int i,j;

	for(i=0;i<l-1;i++)
	{
		for(j=0;j<l-i-1;j++)
		{
			if(p[j]>p[j+1])
			{				
				char temp=p[j];
				p[j]=p[j+1];
				p[j+1]=temp;	
			}
		}
	}
}
