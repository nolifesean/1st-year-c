#include<iostream>
#include<cstring>
using namespace std;

int main()
{
	char name[60];
	
	cout<<"Enter Student Name: ";
	cin.getline(name, 60);
	cout<<"\n";
	
	char studID[25];
	
	cout<<"Enter Student ID: ";
	cin>>studID;
	cout<<"\n";
	
	int age;
	
	cout<<"Enter Age: ";
	cin>>age;
	cout<<"\n";
	
	char course[15];
	
	cout<<"Enter Course: ";
	cin.ignore();
	cin.getline(course, 15);
	cout<<"\n";
	
	char section[6];
	
	cout<<"Enter Section: ";
	cin.getline(section, 6);
	cout<<"\n";
	
	cout<<"Student Information\n";
	cout<<"Student Name: "<<name;
	cout<<"\n";
	cout<<"Student ID: "<<studID;
	cout<<"\n";
	cout<<"Age: "<<age;
	cout<<"\n";
	cout<<"Course: "<<course;
	cout<<"\n";
	cout<<"Section: "<<section;
	cout<<"\n";
	cout<<"\n";
	
	if (age >= 18)
	 cout<<"Student is eligible for voting";
	else
	 cout<<"Student is not eligible for voting";
	 
	return 0;
}
