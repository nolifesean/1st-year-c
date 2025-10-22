#include<iostream>
using namespace std;
int main()
{
	int mem, bel;
	float income[100], max;

	cout<<"How many family members do you have? ";
	cin>>mem;
	int num[mem];
	cout<<endl;
	
	for(int i=0; i<mem; i++)
	{
		cout<<"Please Enter Income of Family Member "<<i+1<<": ";
		cin>>income[i];
	}
	cout<<endl<<"*****Summary Report Number of Families*****"<<endl;
	
	max = income[0];
	for(int i = 0; i<mem; ++i)
	{
		if (income[i]>max)
		{
			max = income[i];
		}
	}
	float per = max*0.10;
	
	for(int i = 0; i<mem; i++)
	{
		cout<<"Income of Family Member "<<i+1<<" is: "<<income[i]<<endl;
		
		if (income[i]<per)
		{
			bel++;
		}
	}
	cout<<endl<<"Maximum Income: "<<max<<endl;
	cout<<"10 percent of Maximum Income: "<<per<<endl;
	cout<<"number of family members below 10 percent: "<<bel;
	
	return 0;
}
