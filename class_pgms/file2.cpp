#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	fstream in("data3",ios::in);
	fstream out("data1",ios::out);
	char ch;
	while((ch=in.get())!=-1)
	{
		cout<<ch;
		out.put(ch);
		//in>>ch;
 	}	

	in.close();
	out.close();	
}
