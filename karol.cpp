#include<iostream>
#include<stdlib.h>
#include<string>
using namespace std;

int main()
{

	string username, password, a, b;
	int x;
	
	while (true)
	{
	cout << "Enter your username:" << endl;
	cin >> username;
	cout << "Enter your password:" << endl;
	cin >> password;
	if (username != "Karoru" || password != "miguel" )
	{ cout <<endl<< "incorrect username or password. Please try again." << endl;
	}
	else { system("cls");
	break; }
	
	}
	cout << "Access granted." << endl;
	cin.ignore();
	cout<<"\nEnter your full name:"<< endl;
	getline(cin, a);
	cout<<"\nEnter your course and section:"<< endl;
	getline(cin, b);
	cout<<"\nEnter your age:\n";
	cin>>x;
	
	system("cls");
	
	cout<<endl;
	cout<<"\n|======================================|";
	cout<<"\n|            Student Profile           |";
	cout<<"\n|======================================|";
	
	cout<<"\nYour full name is: "<<a <<endl;
	cout<<"\nYour your course and section: "<<b <<endl;
	cout<<"\nYour age is: "<<x <<endl;
	
	return 0;
}
