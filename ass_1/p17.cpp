//17. Write a C++ program to demonstrate Singleton Class
#include<iostream>
using namespace std;
class singleton
{
	static singleton *s;
	singleton()
	{
		cout<<"single obj created:"<<endl;
	}

	public:
		static singleton *createobj()
		{
			if(s==nullptr)
				s=new singleton;
			return s;
		}

		static void destroyobj()
		{
			if(s!=nullptr)
			{
				delete s;
				s=nullptr;
			}
		}
};


singleton *singleton::s=nullptr;
int main()
{
	singleton *p;
	p=singleton::createobj();
	
	singleton::destroyobj();
}
