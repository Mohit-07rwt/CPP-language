/*3)Write a C++ program to create a class named Vector with the following requirements:
1. The class should have a character pointer (in the private section). Allocate memory
dynamically for it.
2. Create one member function to allocate memory for the character pointer.
3. Create another member function to take input (a string) from the user.
4. Create another member function to check the words in the input string.
• Find the word with the smallest length.
• Reverse that word.
• Print the modified string in the main

#include<iostream>
using namespace std;
class Vector
{
	private:
		char *s;
		int size;
	public:
		void allocate_memory(int n)
		{
			size=n;
			s=new char[n];
		}

		void input()
		{
			//cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin.ignore(); 
			cout<<"enter string"<<endl;
			cin.getline(s,size);
			cout<<s<<endl;
		}

		void words()
		{
			int min = size;
			int start = 0;
			int wstart = 0;
			int i = 0;

			while (1)
			{
				if (s[i] == ' ' || s[i] == '\0')
				{
					int word = i - wstart;

					if (word > 0 && word < min)
					{
						min = word;
						start = wstart;
					}
					wstart = i + 1;
				}

				if (s[i] == '\0')
					break;

				i++;
			}

			// Safety check
			if (min == size)
				return;

			// Reverse smallest word
			int left = start;
			int right = start + min - 1;

			while (left < right)
			{
				char t = s[left];
				s[left] = s[right];
				s[right] = t;

				left++;
				right--;
			}
		}

		void display()
		{
			cout<<"\n reverse smallest word = s"<<endl;
			cout<<s;
		}
};

int main()
{
	int n;
	cout<<"enter size of string"<<endl;
	cin>>n;

	Vector v;
	v.allocate_memory(100);
	v.input();
	v.words();
	v.display();
}*/


#include<iostream>
using namespace std;
class Vector
{
        private:
                char *s;
                int size;
        public:
                void allocate_memory(int n)
                {
                        size=n;
                        s=new char[n];
                }

                void input()
                {
                        cin.ignore();
                        cout<<"enter string"<<endl;
                        cin.getline(s,size);
                        cout<<s<<endl;
                }

                void words()
                {
                        int min = size;
                        int start = 0;
                        int wstart = 0;
                        int i = 0;

                        while (1)
                        {
                                if (s[i] == ' ' || s[i] == '\0')
                                {
                                        int word = i - wstart;

                                        if (word > 0 && word < min)
                                        {
                                                min = word;
                                                start = wstart;
                                        }
                                        wstart = i + 1;
                                }

                                if (s[i] == '\0')
                                        break;

                                i++;
                        }

                        if (min == size)
                                return;

                        int left = start;
                        int right = start + min - 1;

                        while (left < right)
                        {
                                char t = s[left];
                                s[left] = s[right];
                                s[right] = t;

                                left++;
                                right--;
                        }
                }

                void display()
                {
                        cout<<"\n reverse smallest word = "<<endl;
                        cout<<s;
                }
};

int main()
{
        int n;
        cout<<"enter size of string"<<endl;
        cin>>n;

        Vector v;
        v.allocate_memory(n);   // corrected
        v.input();
        v.words();              // added
        v.display();

        return 0;
}

