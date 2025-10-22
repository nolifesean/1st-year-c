#include<iostream>
using namespace std;

int main()
{
	int in, max, pos=0, neg=0;
	
	cout<<"Enter Array Size:";
	cin>>in;
	int num[in];
	
	cout<<"\nEnter Array Elements:\n";
	for(int a = 0; a < in; ++a)
	{
		cout<<"Enter arr["<<a+1<<"]: ";
		cin>>num[a];
	}
	max = num[0];

	for(int b = 0; b < in; ++b)
	{
		if (num[b]>0)
		{
			pos++;
		}
		else
		{
			neg++;
		}
	}
	
	cout<<"\nStored Data in Array:\n";
	for(int c = 0; c < in; ++c)
	{
		cout<<num[c]<<" ";
	}
	
	cout<<"\n\nPositive numbers: "<<pos<<endl;
	cout<<"Negative numbers: "<<neg<<endl;
	
	return 0;
}
