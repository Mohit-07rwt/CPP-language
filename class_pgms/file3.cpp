#include<iostream>
#include<fstream>
#include<cstdio>
using namespace std;
int main()
{
	fstream in("data",ios::in);
	string ch,word;
	int c=0;
	
	while(in>>ch)
	{
		if(ch.length()>c)
		{	c=ch.length();
			word=ch;
		}
	}
	in.close();
	fstream in1("data",ios::in);
	string s,chh;
	while(in1>>chh)
	{
		if(chh==word)
			s+=to_string(word.length())+" ";
		else
			s+=chh+" ";
	}
	in1.close();
	fstream in2("data",ios::out);
		in2<<s;
		cout<<s;
	in2.close();
}	
