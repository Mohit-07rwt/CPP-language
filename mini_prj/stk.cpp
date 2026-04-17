#include<iostream>
#include<cstring>
#include<stdlib.h>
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

		if(top>= max-1)
		{	
			cout << "   🚫 \033[5;1;4;31mSTACK OVERFLOW!!\033[0m\n\n";
			return;
		}

		top++;
		cout<<" \033[38;5;51mEnter Element\033[0m\n";
		cin>>val;
		arr[top]=val;
		cout<<" \033[38;5;51mElement Added\033[m\n"<<endl;
	}

	void pop()
	{
		if(top<0)
		{
			cout << "   🚫 \033[5;1;4;31mSTACK UNDERFLOW!!\033[0m\n\n";
			return;
		}

		cout<<" \033[38;5;51mDeleted Element:\033[0m "<<arr[top]<<endl;
		top--;

	}

	void display()
	{
		if(top==-1)
		{
			cout << "   🚫 \033[5;1;4;31mSTACK IS EMPTY!!\033[0m\n\n";
			return;
		}
		
		cout<<"-----------------------------\n";
		cout<<"-----------------------------\n";
		cout<<"  👉👉\033[38;5;27mSTACK ELEMENTS\033[0m👈👈\n"<<endl;
		for(int i=top;i>=0;i--)
			cout<<"    ➜ "<<arr[i]<<"\n";
		cout<<endl;   
		cout<<"-----------------------------\n";
		cout<<"-----------------------------\n";
	}
};

int main()
{
	int choice,choice2;
	stack<int> obj1;
    	stack<char> obj2;
    	stack<float> obj3;
    	stack<double> obj4;
    	stack<string> obj5;
	
	int flag1=0,flag2=0,flag3=0,flag4=0,flag5=0;
	
	while(1)
	{
main_menu:
		cout<<"\n-----------------------------\n";
		cout<<"  ✨\033[38;5;46m WELCOME TO MENU BAR\033[0m ✨ \n\n";
		cout<<"   \033[38;5;226m1. Integer Type Stack \n   2. Character Type Stack\n   3. Float Type Stack \n   4. Double Type Stack \n   5. String Type Stack\n   6. EXIT Application\033[0m"<<endl;
		cout<<"-----------------------------\n";
		cin>>choice;

		switch(choice)
		{

			case 1:
				{		
					 if(flag1)
					{
					    int opt;
					    cout<<"   \033[38;5;51m1. Continue with old stack\n   2. Create new stack\33[0m\n";
					    cin>>opt;
					    if(opt == 2)
					    {
						obj1 = stack<int>();
						cout<<"   \033[38;5;51mNew Integer Stack Created\33[0m\n";
					    }
					}
					flag1 = 1;

					int val;
					while(1)
					{
						
						cout<<"\n-----------------------------\n";
						cout<<"   ⚡\033[38;5;46m STACK OPTIONS\033[0m ⚡\n"<<endl;
						cout<<"   \033[38;5;226m1. Push Elemets Into Stack\n   2. Pop Elements From Stack\n   3. Display Stack\n   4. Main Menu\033[0m";
						cout<<"\n-----------------------------\n";
						cin>>choice2;

						switch(choice2)
						{
							case 1:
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
						}
					}
					break;
				}

			case 2:
				{
					if(flag2)
					{
					    int opt;
					    //cout<<"\033[38;5;226m1. Continue with old stack\n2. Create new stack\33[0m\n";
					    cout<<"\n  You again choose --Character Type Stack-- ";
					    cout<<"   \033[38;5;51m1. Continue with old stack\n   2. Create new stack\33[0m\n";
					    cin>>opt;
					    if(opt == 2)
					    {
						obj2 = stack<char>();
						//cout<<"New INT stack created\n";
					    }
					}
					flag2 = 1;

				
					//stack<char> obj2;
					char val;

					while(1)
					{
						//cout<<"-----STACK OPTIONS-----\n"<<endl;
						//cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
						
						cout<<"\n-----------------------------\n";
						cout<<"   ⚡\033[38;5;46m STACK OPTIONS\033[0m ⚡\n"<<endl;
						cout<<"   \033[38;5;226m1. Push Elemets Into Stack\n   2. Pop Elements From Stack\n   3. Display Stack\n   4. Main Menu\033[0m";
						cout<<"\n-----------------------------\n";
						cin>>choice2;

						switch(choice2)
						{
							case 1:
								obj2.push(val);
								break;
							case 2:
								obj2.pop();
								break;
							case 3:
								obj2.display();
								break;
							case 4:
								goto main_menu;
						}
					}
					break;
				}

			case 3:
				{
					if(flag3)
					{
					    int opt;
					    //cout<<"1. Continue with old stack\n2. Create new stack\n";
					    cout<<"   \033[38;5;51m1. Continue with old stack\n   2. Create new stack\33[0m\n";
					    cin>>opt;
					    if(opt == 2)
					    {
						obj3 = stack<float>();
						cout<<"New INT stack created\n";
					    }
					}
					flag3 = 1;
					
					//stack<float> obj3;
					float val;

					while(1)
					{
						//cout<<"-----STACK OPTIONS-----\n"<<endl;
						//cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
						cout<<"\n-----------------------------\n";
						cout<<"   ⚡\033[38;5;46m STACK OPTIONS\033[0m ⚡\n"<<endl;
						cout<<"   \033[38;5;226m1. Push Elemets Into Stack\n   2. Pop Elements From Stack\n   3. Display Stack\n   4. Main Menu\033[0m";
						cout<<"\n-----------------------------\n";
						cin>>choice2;

						switch(choice2)
						{
							case 1:
								//cout<<"enter value\n";
								//cin>>val;
								obj3.push(val);
								break;
							case 2:
								obj3.pop();
								break;
							case 3:
								obj3.display();
								break;
							case 4:
								goto main_menu;
						}
					}
					break;
				}

			case 4:
				{
					if(flag4)
					{
					    int opt;
					    //cout<<"1. Continue with old stack\n2. Create new stack\n";
					    cout<<"   \033[38;5;51m1. Continue with old stack\n   2. Create new stack\33[0m\n";
					    cin>>opt;
					    if(opt == 2)
					    {
						obj4 = stack<double>();
						cout<<"New INT stack created\n";
					    }
					}
					flag4 = 1;
				
					//stack<double> obj4;
					double val;

					while(1)
					{
						//cout<<"-----STACK OPTIONS-----\n"<<endl;
						//cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
						cout<<"\n-----------------------------\n";
						cout<<"   ⚡\033[38;5;46m STACK OPTIONS\033[0m ⚡\n"<<endl;
						cout<<"   \033[38;5;226m1. Push Elemets Into Stack\n   2. Pop Elements From Stack\n   3. Display Stack\n   4. Main Menu\033[0m";
						cout<<"\n-----------------------------\n";
						cin>>choice2;

						switch(choice2)
						{
							case 1:
							//	cout<<"enter value\n";
							//	cin>>val;
								obj4.push(val);
								break;
							case 2:
								obj4.pop();
								break;
							case 3:
								obj4.display();
								break;
							case 4:
								goto main_menu;
						}
					}
					break;
				}

			case 5:
				{
					if(flag5)
					{
					    int opt;
					    //cout<<"1. Continue with old stack\n2. Create new stack\n";
					    cout<<"   \033[38;5;51m1. Continue with old stack\n   2. Create new stack\33[0m\n";
					    cin>>opt;
					    if(opt == 2)
					    {
						obj5 = stack<string>();
						cout<<"New INT stack created\n";
					    }
					}
					flag5 = 1;
				//	stack<string> obj5;
					string val;

					while(1)
					{
						//cout<<"-----STACK OPTIONS-----\n"<<endl;
						//cout<<"1.Push\n2.Pop\n3.Display\n4.Main Menu\n"<<endl;
						cout<<"\n-----------------------------\n";
						cout<<"   ⚡\033[38;5;46m STACK OPTIONS\033[0m ⚡\n"<<endl;
						cout<<"   \033[38;5;226m1. Push Elemets Into Stack\n   2. Pop Elements From Stack\n   3. Display Stack\n   4. Main Menu\033[0m";
						cout<<"\n-----------------------------\n";
						cin>>choice2;

						switch(choice2)
						{
							case 1:
							//	cout<<"enter value\n";
							//	cin>>val;
								obj5.push(val);
								break;
							case 2:
								obj5.pop();
								break;
							case 3:
								obj5.display();
								break;
							case 4:
								goto main_menu;
				
							default:
								cout<<"INVALID CHOICE!!";
	
						}
					}
					break;
				}

			case 6:
				{
					exit(0);
				}

			default:
				{
					static int count=0;
					count++;
					
					if(count==1)
					{
						cout << "\033[5;1;4;31m----INVALID OPTION!!-----\033[0m\n\n";
						//goto main_menu;
					}
						
					if(count==2)
					{
						cout << "\033[5;1;4;31m-----Please read the options carefully-----\033[0m\n\n";
						//goto main_menu;
					}
					
					if(count==3)
					{
						cout << "\033[5;1;4;31m-----Last chance take care------\033[0m\n\n";
						//goto main_menu;
					}
					if(count==4)
					{	
						cout << "\033[5;1;4;31m-----Thanks for using application.Please read manual and come back properly-----\033[0m\n\n";
						exit(0);
					}
		
				}
		}
	}
}
