#include<iostream>
using namespace std;

struct Student
{
	string name;
	string birth;
	string address;
};

void input(struct Student stud[], int size)
{
	cin.ignore();
	cout<<"===========================================\n";
	for(int i=0; i<size; i++)
	{
		cout<<"Enter Student Name: ";
		getline(cin, stud[i].name);
		cout<<"Enter Date of Birth: ";
		getline(cin, stud[i].birth);
		cout<<"Enter Address: ";
		getline(cin, stud[i].address);
		cout<<"===========================================\n";
	}
}

void print(struct Student stud[], int size)
{
	cout<<"\n-----------------------------------";
	cout<<"\nPRINTING OF STUDENTS INFORMATION\n";
	cout<<"-----------------------------------\n";
	for(int i=0; i<size; i++)
	{
		cout<<"Student number["<<i+1<<"]"<<endl;
		cout<<"-----------------------------------\n";
		cout<<"Name: "<<stud[i].name<<endl;
		cout<<"Date of Birth: "<<stud[i].birth<<endl;
		cout<<"Address: "<<stud[i].address<<endl;
		cout<<"-----------------------------------\n";
		
	}
}

int main()
{
	int size;
	cout<<"How many students to enter?: ";
	cin>>size;
	Student stud[size];
	input(stud, size);
	print(stud, size);
	return 0;
}
