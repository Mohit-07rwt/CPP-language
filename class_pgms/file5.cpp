#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	fstream in("data7",ios::in);
	string ch,s;
	int c=0;
	while(getline(in,ch))
	{
		c++;
		if(c!=2)
			s+=ch+"\n";
	}

	fstream out("data7",ios::out);

	out<<s;	
	cout<<s;
}
