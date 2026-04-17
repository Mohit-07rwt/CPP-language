//WAP to reverse the data word by word and store the result in same file?
#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;
void reverse_word(char *,char *);
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"INVALID"<<endl;
		return 0;
	}
	
	FILE *fp=fopen(argv[1],"r+");
	
	char ch;
	int i=0,c=0;

	while((ch=fgetc(fp))!=EOF)
	{	
		c++;
	}	
	
	char *s=new char(c+1);
	rewind(fp);


	while((ch=fgetc(fp))!=EOF)
	{	
		s[i++]=ch;
	}	
	s[i]='\0';
	

	freopen(argv[1], "w+", fp);
	char *p=s;
//	int l=strlen(s);
	for(i=0; ;i++)
	{
		if(s[i]==' ' || s[i]=='\n' || s[i]=='\0')
		{
			reverse_word(p,&s[i-1]);	
			p=&s[i+1];
		}
		if(s[i]=='\0')
			break;
	}

	//cout<<endl;
	for(i=0;s[i];i++)
	{
		fputc(s[i],fp);
		cout<<s[i];
	}
}

void reverse_word(char *p,char *q)
{
	while(p<q)
	{
		char temp=*p;
		*p=*q;
		*q=temp;
		q--;
		p++;
	}
}
