#include<iostream>
using namespace std;

int main()
{
	int N;
	
	cout<<"Determine N: ";
	cin>>N;
	cout<<"\n";
	

	if (N%2==0&&N>0)
	   cout<<N<<" is a Positive Even Number";
	else if (N%2==1&&N>0)
	   cout<<N<<" is a Positive Odd Number";
	else if (N%2==0&&N<0)
	 cout<<N<<" is a Negative Even Number";
	else if (N%2==-1&&N<0)
	 cout<<N<<" is a Negative Odd Number";
	else
	 cout<<N<<" is a Neutral Number";
	 
    return 0;
}
