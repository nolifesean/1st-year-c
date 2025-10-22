#include<iostream>
using namespace std;

int main()
{
	int r, c, num[3][3], sum;
	
	for(r=0; r<=2; r++)
	{
		cout<<"Team "<<r+1<<endl;
		for(c=0; c<=2; c++)
		{
			cout<<"Enter team score: ";
			cin>>num[r][c];
		}
		cout<<"--------------------------------------"<<endl;
	}
	
	cout<<"Team\t"<<"G1\t"<<"G2\t"<<"G3\t"<<"Total"<<endl;
	cout<<"     |     |     |     |     |     |   "<<endl;
	for(r=0; r<=2; r++)
	{	
		sum=0;
		cout<<"  "<<r+1<<"  |\t";
		for(c=0; c<=2; c++)
		{
			cout<<num[r][c]<<"    |\t";
			sum+=num[r][c];
		}
		cout<<" "<<sum<<endl;
		cout<<"-----|-----|-----|-----|-----|-----|---"<<endl;
	}
	
	return 0;
}
