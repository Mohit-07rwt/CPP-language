/*5)Write a C++ program to create a class named Vector with the following requirements:
1. The class should have an integer array as a private data member.
2. Create two objects of the class.
• In the first object, take input for the array elements.
• In the second object, store the sum of digits of each element from the first
object’s array.
int a[]={11,22,33,44} first object
output
int a[]={2,4,6,8} second object
note: if required use friend function

#include<iostream>
using namespace std;
class Vector
{
	private:
		int size;
		int *a;
	public:
		void set(int n)
		{
			size=n;
			a=new int[n];
			cout<<"enter array elemnts"<<endl;
			for(int i=0;i<n;i++)
				cin>>a[i];
		}

		void display()
		{
			for(int i=0;i<size;i++)
				cout<<a[i];
		}

		friend void add_digit(Vector &);

};

void add_digit(Vector &v,Vector &v1)
{
	v1.size = v.size;
        v1.a = new int[v2.size];

	int i;
	for(i=0;i<v1.size;i++)
	{
		int num=v1.a[i];
		int sum=0;
		while(num>0)
		{
			sum+=num%10;
			num=num/10;
		}
		
		v1.a[i]=sum;
	}
}


int main()
{
	int n;
	cout<<"enter number of elements you want to enter\n"<<endl;
	cin>>n;

	Vector v,v1;
	v.set(n);
	v.display();

	add_digit(v,v1);
	cout<<"after\n"<<endl;
	v1.display();
}
*/















#include<iostream>
using namespace std;
class Vector
{
        private:
                int size;
                int *a;
        public:
                void set(int n)
                {
                        size = n;
                        a = new int[n];
                        cout << "enter array elemnts" << endl;
                        for(int i = 0; i < n; i++)
                                cin >> a[i];
                }

                void display()
                {
                        for(int i=0; i < size; i++)
                                cout << a[i] << " ";
                        cout << endl;
                }

                friend void add_digit(Vector &, Vector &);
};

void add_digit(Vector &v1, Vector &v2)
{
        v2.size = v1.size;
        v2.a = new int[v2.size];

        for(int i = 0; i < v1.size; i++)
        {
                int num = v1.a[i];
                int sum = 0;

                while(num > 0)
                {
                        sum += num % 10;
                        num = num / 10;
                }
                v2.a[i] = sum;
        }
}

int main()
{
        int n;
        cout << "enter number of elements you want to enter" << endl;
        cin >> n;

        Vector v1, v2;

        v1.set(n);

        cout << "first object array" << endl;
        v1.display();

        add_digit(v1,v2);   // friend function call

        cout << "after" << endl;
        v2.display();

        return 0;
}

