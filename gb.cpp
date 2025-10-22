#include<iostream>
using namespace std;

int main()
{
	float kb, mb, gb;
	
	cout<<"Enter amount of KB to convert:";
	cin>>kb;
	mb = kb/1024;
	gb = mb * 0.001;
	
	cout<<gb<<" gb = "<<kb<<" kb";
	
	return 0;
	
}
