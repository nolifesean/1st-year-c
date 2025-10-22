#include<iostream>
using namespace std;
void hana(int num[7])
{
	int i, max = num[0], loc;
	for(i=0; i<7; i++)
	{
		if(num[i]>max)
		{
			max = num[i];
			loc = i;
		}
	}
	cout<<"Max = "<<max<<endl;
	cout<<"Location = "<<loc<<endl;
	cout<<"\nNum\tDiff from Max"<<endl;
	for(i=0; i<7; i++)
	{
		cout<<" "<<num[i]<<"\t      "<<max-num[i]<<endl;
	}
}
int main()
{
	int num[7];
	cout<<"Enter 7 integer number: ";
	for(int i =0; i<7; i++)
	{
		cin>>num[i];
	}
	hana(num);
	return 0;
}
