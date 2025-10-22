#include<iostream>
using namespace std;

int main()
{
	int in, max;
	
	cout<<"Enter array size: ";
	cin>>in;
	int num[in];
	
	cout<<"Enter array elements:\n";
	for(int a = 0; a < in; ++a)
	{
		cout<<"Enter arr["<<a+1<<"]: ";
		cin>>num[a];
	}
	
	max = num[0];
	
	for(int b = 1; b < in; ++b)
	{
		if (num[b] > max )
		{
			max = num[b];
		}
	}
	cout<<"\nStored Data in Array:\n";
	for( int c = 0; c < in; ++c)
	{
		cout<<num[c]<<" ";
	}
	
	cout<<"\nLargest Element in an Array: "<<max<<endl;
	
	return 0;
}
