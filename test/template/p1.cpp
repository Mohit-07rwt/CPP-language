#include<iostream>
#include<string>
using namespace std;
template<class t>
void myswap(t &x,t &y)
{
	t temp=x;
	x=y;
	y=temp;
}

int main()
{
	int x=10,y=20;
	cout<<"x= "<<x<<"	y="<<y<<endl;
	myswap(x,y);
	cout<<"x= "<<x<<"	y="<<y<<endl;

	string s1="hello",s2="abc";
	cout<<"s1= "<<s1<<"	s2="<<s2<<endl;
	myswap(s1,s2);
	cout<<"s1= "<<s1<<"	s2="<<s2<<endl;

}
