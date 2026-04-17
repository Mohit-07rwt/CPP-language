//6.WAP to sort the data word by word in a file and store the result in same file?
#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;

void sort(char*,char *);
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
	
	char *p=s;
	for(i=0;;i++)
	{
		if(s[i]==' ' || s[i]=='\n' || s[i]=='\0')
		{
			sort(p,&s[i-1]);
			p=&s[i+1];
		}
		if(s[i]=='\0')
			break;
	}

	for(i=0;s[i];i++)
	{
		fputc(s[i],fp);
		cout<<s[i];
	}
}


void sort(char *p,char *q)
{
	char *i, *j;

	for(i=p;i<q;i++)
	{
		for(j=p;j<q-(i-p);j++)
		{
			if(*j>*(j+1))
			{				
				char temp=*j;
				*j=*(j+1);
				*(j+1)=temp;
			}
		}
	}
}
