#include<iostream>
using namespace std;
class singleton
{
	static singleton *s;
	singleton()
	{
		cout<<"private constructor"<<endl;;
	}
	
	~singleton()
	{
		cout<<"destructor"<<endl;
	}
	
	public:
		static singleton* createobj()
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

singleton * singleton :: s;

int main()
{
	//singleton s;
	singleton *p;
	p=singleton ::createobj();
	//singleton :: destroyobj();
	
	singleton *y;
	y=singleton ::createobj();
	singleton :: destroyobj();

}

