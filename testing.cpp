#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

const int MAX = 100;

struct Student
{
	string ID;
	string NAME;
	int AGE;
};

int main ()
{

Student stud[MAX];

int limit, ctr;

cout << "How many records to enter? ";
cin >> limit;  //5
cout << endl;
if(limit<=MAX)//5<=100  
{
	for(ctr=0; ctr<limit; ctr++) //0<5
	{
        cin.ignore();
        cout << "Enter your ID number: ";
		getline(cin, stud[ctr].ID); //stud[0].ID
		cout << "Enter your name: ";
		getline(cin, stud[ctr].NAME);//stud[0].NAME
		cout << "Enter your age: ";
		cin >> stud[ctr].AGE; //stud[0].AGE
	
	     cout << "-----------------------------" << endl;
	}

	ofstream outfile;
	outfile.open("stud.txt", ios::app); //Save to file 
	for(ctr=0; ctr<limit; ctr++)//0<5
	{
		outfile << stud[ctr].ID << endl;
		outfile << stud[ctr].NAME << endl;
		outfile << stud[ctr].AGE << endl;
		outfile << "#Seperator#" << endl;
	}
	outfile.close(); //Close the file
}
else
{
	cout << "Maximum allowable number of records to enter is 100.";
}

cout << "Program Terminated..";
return 0;
}

