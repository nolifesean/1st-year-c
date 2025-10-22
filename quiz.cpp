#include<iostream>
using namespace std;

int main()
{
	int even, odd = 0, num, i = 1;
	
	while(i<=10)
	{
		cout<<"Enter number "<<i<<": ";
		cin>>num;
		++i;
		
		if(num%2 == 0)
		{
			even+=num;
		}
		else
		{
			odd+=num;
		}
	}
	cout<<endl;
	cout<<even<<" are all even numbers combined"<<endl;
	cout<<odd<<" are all odd numbers combined";
	
	
	return 0;

}
