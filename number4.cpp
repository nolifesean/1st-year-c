#include<iostream>
#include<fstream>
#include<stdlib.h>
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
	cout<<"============================================\n";
	for(int i=0; i<size; i++)
	{
		cout<<"Enter Student Name: ";
		getline(cin, stud[i].name);
		cout<<"Enter Date of Birth: ";
		getline(cin, stud[i].birth);
		cout<<"Enter Address: ";
		getline(cin, stud[i].address);
		cout<<"============================================\n";
	}
	ofstream file("student.txt", ios::app);
	file<<"-----------------------------------\n";
	for(int i=0; i<size; i++)
	{
		file<<"Student"<<endl;
		file<<"-----------------------------------\n";
		file<<"Name: "<<stud[i].name<<endl;
		file<<"Date of Birth: "<<stud[i].birth<<endl;
		file<<"Address: "<<stud[i].address<<endl;
		file<<"-----------------------------------\n";
	}
	file.close();
	system("CLS");
	cout<<"All Student Information available in the file";
}

int main()
{
	int size;
	cout<<"How many students to enter?: ";
	cin>>size;
	Student stud[size];
	input(stud, size);
	return 0;
}
