//4.WAP to reverse the data line by line and store the result in same file?
#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;

void reverse(char *,char *);
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"invalid!!"<<endl;
		return 0;
	}

	FILE *fp=fopen(argv[1],"r+");

	char ch;
	int i=0,c=0;

	while((ch=fgetc(fp))!=EOF)
		c++;

	rewind(fp);

	char *s=new char[c+1];


	while((ch=fgetc(fp))!=EOF)
		s[i++]=ch;
		
	s[i]='\0';
	
	char *p=s;
	for(i=0; ;i++)
	{
		if(s[i]=='\n' || s[i]=='\0')
		{
			
			if(p < &s[i])
				reverse(p,&s[i-1]);
			p=&s[i+1];
		}
		if(s[i]=='\0')
			break;
	}

	fclose(fp);
	fp=fopen(argv[1],"w+");
	
	for(i=0;s[i];i++)
	{
  		cout<<s[i]; 
		fputc(s[i],fp);
	}
	fclose(fp);
}


void reverse(char *p,char *q)
{
	while(p<q)
	{
		char temp=*p;
		*p=*q;
		*q=temp;
		p++;
		q--;
	}
}
