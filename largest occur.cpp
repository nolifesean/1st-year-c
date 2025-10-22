#include <iostream>
using namespace std;

int main()
{
	int size, max, maxi = 0;
	
	cout<<"How many numbers do you have? ";
	cin>>size;
	int num[size];
	cout<<endl;
	
	
	for(int a = 0; a < size; ++a)
	{
		cout<<"Enter a number array ["<<a+1<<"]: ";
		cin>>num[a];
	}
	max = num[0];
	for(int a = 1; a < size; ++a)
	{
		if (num[a] > max)
		{
			max = num[a];
			maxi = 1;
		}
		else if (num[a] == max)
		{
			maxi++;
		}
	}
	cout<<endl<<"The array is ";
	for(int a = 0; a < size; ++a)
	{
		cout<<num[a]<<" ";
 	}
	
	cout<<"\nThe largest number is "<<max<<endl;
	cout<<"The occurrence count of the largest number is "<<maxi;
	
	return 0;
}
