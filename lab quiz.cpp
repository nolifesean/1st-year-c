#include <iostream>
using namespace std;

int main()
{
	int size, max, sum = 0;
	
	cout<<"How many numbers will you enter? ";
	cin>>size;
	int num[size];
	
	cout<<"\nEnter "<<size<<" integers one per line"<<endl;
	
	for(int a = 0; a < size; ++a)
	{
		cin>>num[a];
		sum+=num[a];
	}
		
		
	cout<<"\nThe sum is "<<sum<<endl;
	cout<<"\nThe numbers are:"<<endl;
	
	for(int c = 0; c < size; ++c)
	{
	    float div = (float(num[c])/sum)*100.0;
		cout<<num[c]<<"\t"<<div<<"% of the sum"<<endl;
	}
	
	return 0;
}
