#include<iostream>
using namespace std;

int main ()
{
	int dollar, peso, prod;
	
	
	cout<<"Enter amount of dollar for conversion:\n";
	cin>>dollar;
	cout<<"Converting....\n";
	
	peso = dollar * 58;
	
	cout<<dollar<<" Dollar(s) =";
	cout<<" "<<peso<<" Pesos";
	
	return 0;

}

