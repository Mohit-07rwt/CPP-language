#include<iostream>
#include<cstdio>
#include<fstream>
using namespace std;
int main()
{
	fstream in("data7",ios::in);
	fstream out("data8",ios::out);
	char ch;
	while((ch=in.get())!=-1)
		out<<ch;
}
