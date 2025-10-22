#include<iostream>
#include<fstream>
#include<cstring>
#include<stdlib.h>
using namespace std;

struct Student
{
	string ID;
	string name;
	int age;
	double MTgrade;
	double FLgrade;
};

int count = 0;
const int MAX = 100;
char yn;
char temp[15];

void showmenu(void)
{
	cout<<"=========================================\n";
	cout<<"\t\tMenu\n";
	cout<<"=========================================\n";
	cout<<"1. Add record\n";
	cout<<"2. View Student Records\n";
	cout<<"3. Compute Average Grade\n";
	cout<<"4. Show the student(s) who gets the highest & lowest average\n";
	cout<<"5. Assign Grade\n";
	cout<<"6. Exit\n";
	cout<<"=========================================\n";
}

void addrec(void)
{
	if(count>MAX)
	{
		cout<<"Maximum Records Reached";
		return;
	}
	else
	{
	int limit;
	cout<<"How many records to enter: ";
	cin>>limit;
	Student stud[limit];
	cout<<"=============================================\n";
	ofstream tofile("stud_rec.txt", ios::app);
	for(int i = 0; i<limit; i++)
	{
		cin.ignore();
		cout<<"Enter Student ID: ";
		getline(cin, stud[i].ID);
		cout<<"Enter Name: ";
		getline(cin, stud[i].name);
		cout<<"Enter Age: ";
		cin>>stud[i].age;
		cout<<"Enter Midterm Grade (1-100): ";
		cin>>stud[i].MTgrade;
		while(stud[i].MTgrade<1 || stud[i].MTgrade>100)
		{
			cout<<"Invalid Grade! Please Enter a Valid Grade\n";
			cout<<"Enter Midterm Grade: ";
			cin>>stud[i].MTgrade;
		}
		cout<<"Enter Finals Grade: ";
		cin>>stud[i].FLgrade;
		while(stud[i].MTgrade<1 || stud[i].MTgrade>100)
		{
			cout<<"Invalid Grade! Please Enter a Valid Grade\n";
			cout<<"Enter Finals Grade: ";
			cin>>stud[i].FLgrade;
		}
		cout<<"=============================================\n";
		count++;
		
		tofile<<stud[i].ID<<endl;
		tofile<<stud[i].name<<endl;
		tofile<<stud[i].age<<endl;
		tofile<<stud[i].MTgrade<<endl;
		tofile<<stud[i].FLgrade<<endl;
		tofile<<"===============================\n";
	}
	tofile.close();
	}
	
}

void viewrec(void)
{
    string data;

    do
    {
        ifstream out("stud_rec.txt");

        if (!out)
        {
            system("CLS");
            cout<<"File does not exist\n";
            return;
        }

        system("CLS");
        cout<<"=============================================\n";
        cout<<"\t\tVIEW RECORDS\n";
        cout<<"=============================================\n";

        while (getline(out, data))
        {
            if (data != "===============================")
            {
                cout<<"Student ID: "<<data<<endl;
                getline(out, data);
                cout<<"Name: "<<data<<endl;
                getline(out, data);
                cout<<"Age: "<<data<<endl;
                getline(out, data);
                cout<<"Midterm Grade: "<<data<<endl;
                getline(out, data);
                cout<<"Finals Grade: "<<data<<endl;
                cout<<"=============================================\n";
            }
        }

        out.close();

        cout<<"Return to Menu? (Y/N): ";
        cin>>yn;
        if (yn != 'Y' && yn != 'y')
        {
            system("CLS");
        }
    } while (yn != 'Y' && yn != 'y');
}

void com_ave(void)
{
	Student stud[MAX];
	int i=0;
	string data;
	ifstream readfile("stud_rec.txt");
	if (!readfile)
	{
		system("CLS");
		cout<<"File does not exist\n";
		return;
	}
	else{
		do
		{
			getline(readfile, data);
			if (data != "===============================")
			{
				stud[i].ID = data;
				getline(readfile, data);
				stud[i].name = data;
				readfile>>temp;
				stud[i].age = atoi(temp);
				readfile>>temp;
				stud[i].MTgrade = atof(temp);
				readfile>>temp;
				stud[i].FLgrade = atof(temp);
				readfile.ignore();
				count = i;
				i++;
			}
		}while(!readfile.fail());
		readfile.close();
		do
		{
		cout<<"\tAverage Grade\n";
		cout<<"=============================\n";
		for(i=0; i<count; i++)
			{
			cout<<"Student ID: "<<stud[i].ID<<endl;
			cout<<"Name: "<<stud[i].name<<endl;
			cout<<"Midterm Grade: "<<stud[i].MTgrade<<endl;
			cout<<"Final Grade: "<<stud[i].FLgrade<<endl;
			cout<<"Average Grade is "<<(stud[i].MTgrade+stud[i].FLgrade)/2.0<<endl;
			cout<<"=============================\n";
			}
			cout<<"Return to Menu? (Y/N): ";
        	cin>>yn;
        	if (yn != 'Y' && yn != 'y')
        	{
            system("CLS");
       		}
		}while(yn!='Y' && yn!='y');
	}
}

void higlow(void)
{
	Student stud[MAX];
	int i=0;
	string data;
	ifstream readfile("stud_rec.txt");
	if (!readfile)
	{
		system("CLS");
		cout<<"File does not exist\n";
		return;
	}
	else{
		do
		{
			getline(readfile, data);
			if (data != "===============================")
			{
				stud[i].ID = data;
				getline(readfile, data);
				stud[i].name = data;
				readfile>>temp;
				stud[i].age = atoi(temp);
				readfile>>temp;
				stud[i].MTgrade = atof(temp);
				readfile>>temp;
				stud[i].FLgrade = atof(temp);
				readfile.ignore();
				count = i;
				i++;
			}
		}while(!readfile.fail());
		readfile.close();
		
		do{
		double ave, ave2;
		double low_ave;
		double high_ave = 0;
		cout<<"Student(s) with the highest average: \n";
		for(int i=0; i<count; i++)
		{
			ave = (stud[i].MTgrade+stud[i].FLgrade)/2.0;
			if(ave>high_ave)
			{
				high_ave = ave;
				low_ave = ave;
			}
			if(ave==high_ave)
			{
				cout<<stud[i].name<<endl;
			}
		}
		cout<<"Highest Average Score is "<<high_ave<<endl;
		cout<<"===================================\n";
		cout<<"Student(s) with the lowest average is: "<<endl;
		for(int i=0; i<count; i++)
		{
			ave2 = (stud[i].MTgrade+stud[i].FLgrade)/2.0;
			if (ave2<low_ave)
			{
				low_ave = ave2;
		 }
		}
		for(int i=0; i<count; i++)
		{
			ave2 = (stud[i].MTgrade+stud[i].FLgrade)/2.0;
			if(ave2==low_ave)
			{
				cout<<stud[i].name<<endl;
			}
		}
		cout<<"Lowest Average Score is "<<low_ave<<endl;
		cout<<"===================================\n";
		cout<<"Return to Menu? (Y/N): ";
        cin>>yn;
        if (yn != 'Y' && yn != 'y')
       	{
           system("CLS");
     	}
	}while(yn!='Y' && yn!='y');
	}
}

void assign(void)
{
	Student stud[MAX];
	int i=0;
	string data;
	ifstream readfile("stud_rec.txt");
	if (!readfile)
	{
		system("CLS");
		cout<<"File does not exist\n";
		return;
	}
	else{
		do
		{
			getline(readfile, data);
			if (data != "===============================")
			{
				stud[i].ID = data;
				getline(readfile, data);
				stud[i].name = data;
				readfile>>temp;
				stud[i].age = atoi(temp);
				readfile>>temp;
				stud[i].MTgrade = atof(temp);
				readfile>>temp;
				stud[i].FLgrade = atof(temp);
				readfile.ignore();
				count = i;
				i++;
			}
		}while(!readfile.fail());
		readfile.close();
		
		do
		{
			cout<<"\tGrade Assigning\n";
			cout<<"===================================\n";
			double ave;
			for(int i=0; i<count; i++)
			{
				ave = (stud[i].MTgrade+stud[i].FLgrade)/2.0;
				cout<<"Name: "<<stud[i].name<<endl;
				cout<<"Ave: "<<ave<<endl;
				cout<<"Grade: ";
				if(ave>=95&&ave<=100)
				{
					cout<<"A+\n";
				}
				else if(ave>=90&&ave<95)
				{
					cout<<"A\n";
				}
				else if(ave>=85&&ave<90)
				{
					cout<<"B\n";
				}
				else if(ave>=80&&ave<85)
				{
					cout<<"C\n";
				}
				else if(ave>=75&&ave<80)
				{
					cout<<"D\n";
				}
				else
				{
					cout<<'F'<<endl;
				}
				cout<<"-------------------------\n";
			}
		cout<<"===================================\n";
		cout<<"Return to Menu? (Y/N): ";
        cin>>yn;
        if (yn != 'Y' && yn != 'y')
       	{
           system("CLS");
     	}
		}while(yn!='Y' && yn!='y');
	}
}

int main()
{
	do
	{
		int choice;
		showmenu();
		cout<<"Enter choice: ";
		cin>>choice;
	
		switch (choice)
		{
			case 1:
			{
				system("CLS");
				addrec();
				system("CLS");
				cout<<"Records Added....\n";
				break;
			}
			case 2:
				{
					system("CLS");
					viewrec();
					system("CLS");
					break;
				}
			case 3:
				{
					system("CLS");
					com_ave();
					system("CLS");
					break;
				}
			case 4:
				{
					system("CLS");
					higlow();
					system("CLS");
					break;
				}
			case 5:
				{
					system("CLS");
					assign();
					system("CLS");
					break;
				}
			case 6:
				{
					return 0;
					break;
				}
			default:
				{
					system("CLS");
					cout<<"Invalid Input\n";
				}
		}
	}while(true);
}


