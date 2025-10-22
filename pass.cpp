#include<iostream>
using namespace std;

int main()
{
	string pass = "ABC123";
	string password;
	int i = 1;
	
	cout<<"Enter password: ";
	cin>>password;
	cout<<endl;
	
	if (password==pass){
		cout<<"Welcome to the System!";
	}
	else{
		for (int i = 1; i<=3; ++i){
			cout<<endl;
			cout<<"Incorrect Password, Please Try Again\n";
			cout<<"Enter password: ";
			cin>>password;
			
			if (password == pass) {
           	  cout<<endl;
           	  cout<<endl;
       		  cout << "Welcome to the System!";
				 return 0;}
			
			if (i==3){
				cout<<endl;
				cout<<"Sorry, the system will be locked for 24 hrs";
			}
		}
		
	}
	return 0;
}
