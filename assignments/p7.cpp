/*5.Write C++ program to calculate simple interest. Define the class called interest and hide the data elements of the class using private keyword. Define the setdata member function to read the data through keyboard and define the print member function outside the class.
	Formula : interest = (P * N * R) / 100;
	Total_amount = interest + P;
	here,  	P ->    Principle amount
       	  	        N -> Period (No.of years)
          		R -> rate of interest
*/
#include<iostream>
using namespace std;
class Interest
{
	private:
		float p,t,r,si;

	public:

		void setdata()
		{
			cout<<"enter principle amt , rate of interest , number of years "<<endl;
			cin>>p>>r>>t;
		}

		void print()
		{
			cout<<"simple interest = "<<(p*r*t)/100<<endl;
			cout<<"total amount = "<<((p*r*t)/100)+p<<endl;
		}
};


int main()
{
	Interest si;
	si.setdata();
	si.print();
}
