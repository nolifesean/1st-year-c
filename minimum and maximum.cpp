#include<iostream>
using namespace std;


void mx(int size, int num[])
{
	int mini = num[0], max = num[0];
	for(int i = 0; i<size; i++)
	{
		if (num[i]>max)
		{
			max = num[i];
		}
		else if (num[i]<mini)
		{
			mini = num[i];
		}
	}
	cout<<endl<<"Maximum Array Entry: "<<max<<endl;
	cout<<"Minimum Array Entry: "<<mini;
}
int main()
{
	int size;
	cout<<"Enter a number of array elements: ";
	cin>>size;
	int num[size];
	cout<<endl;
	
	for(int i = 0; i<size; i++)
	{
		cout<<"Enter Array["<<i+1<<"]: ";
		cin>>num[i]; 
	}
	mx(size, num);
	return 0;
}


