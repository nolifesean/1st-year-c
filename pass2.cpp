#include<iostream>
#include<windows.h>
using namespace std;

int main()
{
	string password = "Omsim123";
	string pass;
	
	for(int i = 0; i<=3; ++i)
	{
		cout<<"Enter password: ";
		cin>>pass;
		
		if (pass==password)
		{
			cout<<"\nWelcome to the system!";
			return 0;
		}
		else if (pass!=password)
		{
			cout<<"\nIncorrect Password, Please Try Again\n";
		}
		
		if (i==3)
		{
			system ("CLS");
			cout<<endl<<"Sorry, the system will be locked for 24 hrs";
		}
	}
	
	
	return 0;
}
