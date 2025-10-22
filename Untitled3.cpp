#include<iostream>
#include<cstring>
using namespace std;

int main()
{
	int age;
	string a;
	
	cout<<"Enter your Age and full name: ";
	getline(cin, age, a);
	cout<<"Your age is "<<age;
	cout<<a;
	
	return 0;
}
