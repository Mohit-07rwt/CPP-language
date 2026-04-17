#include<iostream>
#include<cstring>
using namespace std;
#define max 5
template<class t>
class stack
{
	t arr[max];
	int top;
public:
	stack()
	{
		top=-1;
	}

	void push(t val)
	{
		if(top==max-1)
		{
			cout<<"STACK OVERFLOW!!\n\n"<<endl;	
		}
		else
		{
			top++;
			arr[top]=val;
			cout<<"Element Added\n"<<endl;
		}
	}

	void pop()
	{
		if(top==-1)
		{
			cout<<"STACK UNDERFLOW\n\n"<<endl;
		}

		else
		{
			cout<<"Deleted Element: "<<arr[top]<<endl;
			top--;
		}
	}

	void display()
	{
		if(top==-1)
			cout<<"EMPTY STACK !!\n\n"<<endl;

		else
		{
			cout<<"Stack Elements\n"<<endl;
			for(int i=top;i>=0;i--)
				cout<<arr[i]<<"    ";
		}	
	}
};


int main()
{
	int choice,choice2;
	while(1)
	{
	main_menu:
		cout<<"-----MAIN MENU-----\n"<<endl;
		cout<<"1.int\n2.char\n3.float\n4.double\n5.string\n6.EXIT"<<endl;
		cin>>choice;

		switch(choice)
		{
			case 1:
			{
				stack<int>obj1;
			sub_menu:
				cout<<"-----STACK OPTIONS-----\n"<<endl;
				cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
				cin>>choice2;
				int val;
				while(1)
				{
					switch(choice2)
					{
						case 1:
							cout<<"enter value\n"<<endl;
							cin>>val;
							obj1.push(val);
							break;
						case 2:
							obj1.pop();
							break;
						case 3:
							obj1.display();
							break;
						case 4:
							goto main_menu;
							break;
					}
				}
			}
			case 2:
			{
				stack<char>obj2;
				cout<<"-----STACK OPTIONS-----\n"<<endl;
				cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
				cin>>choice2;
				char val;
				while(1)
				{
					switch(choice2)
					{
						case 1:
							obj2.push( val);
							break;
						case 2:
							obj2.pop();
							break;
						case 3:
							obj2.display();
							break;
						case 4:
							break;
							//goto main_menu;		
					}
				}
			}
			case 3:
			{
				stack<float>obj3;
				cout<<"-----STACK OPTIONS-----\n"<<endl;
				cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
				cin>>choice2;
				float val;
				while(1)
				{
					switch(choice2)
					{
						case 1:
							obj3.push(val);
							break;
						case 2:
							obj3.pop();
							break;
						case 3:
							obj3.display();
							break;
						case 4:
							break;
							//goto main_menu;		
					}
				}
			}
			case 4:
			{
				stack<double>obj4;
				cout<<"-----STACK OPTIONS-----\n"<<endl;
				cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
				cin>>choice2;
				double val;
				while(1)
				{
					switch(choice2)
					{
						case 1:
							obj4.push(val);
							break;
						case 2:
							obj4.pop();
							break;
						case 3:
							obj4.display();
							break;
						case 4:
							break;
							//goto main_menu;		
					}
				}
			}
			case 5:
			{
				stack<string>obj5;
				cout<<"-----STACK OPTIONS-----\n"<<endl;
				cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
				cin>>choice2;
				string val;
				while(1)
				{
					switch(choice2)
					{
						case 1:
							obj5.push(val);
							break;
						case 2:
							obj5.pop();
							break;
						case 3:
							obj5.display();
							break;
						case 4:
							break;
							//goto main_menu;		
					}
				}
			}
			case 6:
			{
				exit(0);
				break;
			}
			default:
			{	cout<<"-----INVALID OPTION!!-----"<<endl;}
		}
	}
}

