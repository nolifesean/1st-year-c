#include<iostream>
#include<fstream>
#include<string>
#include<stdlib.h>
using namespace std;

struct player
{
	string name;
	int age;
	int bscore1;
	int bscore2;
};

const int maximum=100;
int count=0;
player play[maximum];
char yeno;

void addrec(void);
void viewrec(void);
void computeave(void);
void max_average(void);
void min_average(void);
void open(ifstream &out);
void close(ifstream &out);

int main()
{
	int choice;
	do
	{
		cout<<"==================================================\n";
		cout<<"\t\t      MENU\n";
		cout<<"==================================================\n";
		cout<<"1. Add record\n";
		cout<<"2. View player records\n";
		cout<<"3. Compute for the average\n";
		cout<<"4. Show the player(s) who gets the max average\n";
		cout<<"5. Show the player(s) who gets the min average\n";
		cout<<"6. Open the file\n";
		cout<<"7. Close the file\n";
		cout<<"8. Exit\n";
		cout<<"==================================================\n";
		cout<<"Enter choice: ";
		cin>>choice;
		switch (choice)
		{
			case 1:
			{
				cout<<"\n============== Adding Record =============\n";
				addrec();
				cout<<"Record Added\n";
				break;
			}	
			case 2:
				{
					system("CLS");
					viewrec();
					break;
				}
			case 3:
				{
					if (count==0)
					{
						system("CLS");
						cout<<"Nothing to compute\n";
						break;
					}
					system("CLS");
					computeave();
					break;
				}
			case 4:
				{
					if (count==0)
					{
						system("CLS");
						cout<<"Nothing to show\n";
						break;
					}
					system("CLS");
					max_average();
					break;
				}
			case 5:
				{
					system("CLS");
					min_average();
					break;
				}
			case 6:
				{
					system("CLS");
					ifstream out;
					open(out);
					break;
				}
			case 7:
				{
					system("CLS");
					ifstream out;
					close(out);
					break;	
				}
			case 8:
				{
					return 0;
					break;
				}
			default:
				{
					system("CLS");
					cout<<"Invalid choice\n";
					break;
				}
		}
	}while(true);
	return 0;
}

void addrec(void)
{
	int size;
	system("CLS");
	if(count>=maximum)
	{
		cout<<"Records is full";
		return;
	}
	cout<<"How many to record?(1-100): ";
	cin>>size;
	cout<<"=============================\n";
	ofstream view("record.txt", ios::app);
	for(int i=0; i<size; i++)
	{
		cin.ignore();
		cout<<"Enter name: ";
		getline(cin, play[count].name);
		cout<<"Enter age: ";
		cin>>play[count].age;
		cout<<"Enter best score no. 1: ";
		cin>>play[count].bscore1;
		cout<<"Enter best score no. 2: ";
		cin>>play[count].bscore2;
		
		view<<"Name: "<<play[count].name<<endl;
		view<<"Age: "<<play[count].age<<endl;
		view<<"Best Score 1: "<<play[count].bscore1<<endl;
		view<<"Best Score 2: "<<play[count].bscore2<<endl;
		view<<"=============================\n";
		
		count++;
		cout<<"=============================\n";
	}
	view.close();
	system("CLS");
}

void viewrec(void) {
    if (count == 0) {
        system("CLS");
        cout << "No records to show\n";
        return;
    }
    string data;
    ifstream in("record.txt");
    cout << "\n=============== View Record ==============\n";
    while (getline(in, data)) {
        cout << data << endl;
    }
    in.close();
    cout << "Go back to menu?(y/n): ";
    cin >> yeno;
    system("CLS");
}

void computeave(void)
{
	double ave;
	do{
		cout<<"\n============== Computing Average =============\n";
		for(int i=0; i<count; i++)
		{
		ave = (play[i].bscore1+play[i].bscore2)/2.0;
		cout<<"Name: "<<play[i].name<<", Average Score: "<<ave<<endl;
		}
		cout<<"=================================================\n";
		cout<<"Go back to menu?(y/n): ";
		cin>>yeno;
		system("CLS");
	}while(yeno !='Y'&& yeno !='y');
	system("CLS");
	return;
}

void max_average(void)
{
	do{
	cout<<"\n============== Max Average =============\n";
	double highest = (play[0].bscore1+play[0].bscore2)/2.0;
	string highest_player = play[0].name;
	cout<<"Player(s) with highest average are: \n";
	for(int i=0; i<count; i++)
	{
		double ave = (play[i].bscore1+play[i].bscore2)/2.0;
		if (highest<ave)
		{
			highest=ave;
     	}
	}
	for(int i=0; i<count; i++)
	{
		double ave2 = (play[i].bscore1+play[i].bscore2)/2.0;
		if (ave2==highest)
     	{
     		cout<<play[i].name<<endl;
		}
	}
	cout<<"Highest Average score is "<<highest<<endl;
	cout<<"=================================================\n";
	cout<<"Go back to menu?(y/n): ";
	cin>>yeno;
	system("CLS");
	}while(yeno !='Y'&& yeno !='y');
	system("CLS");
	return;
}

void min_average()
{
	if (count==0)
	{
		cout<<"Nothing to show\n";
		return;
	}
	do
	{
		cout<<"\n============== Min. Average =============\n";
		double lowest = (play[0].bscore1+play[0].bscore2)/2.0;
		cout<<"Player(s) with minimum average are: \n";
		for(int i=0; i<count; i++)
		{
			double ave = (play[i].bscore1+play[i].bscore2)/2.0;
			if (ave<lowest)
			{
				lowest=ave;
			}
		}
		for(int i=0; i<count; i++)
		{
			double ave2 = (play[i].bscore1+play[i].bscore2)/2.0;
			if (ave2==lowest)
			{
				cout<<play[i].name<<endl;
			}
		}
		cout<<"Minimum Average score is "<<lowest<<endl;
		cout<<"============================================\n";
		cout<<"Go back to menu?(y/n): ";
		cin>>yeno;
		system("CLS");
	}while(yeno !='Y'&& yeno !='y');
	system("CLS");
	return;
}

void open(ifstream &out)
{
	cout<<"        File Opened"<<endl;
	cout<<"===========================\n";
	string data;
	out.open("record.txt");
	if (out==NULL)
	{
		cout<<"File does not exist\n";
	}
	else
	{
		do{
			getline(out, data);
			cout<<data<<endl;
		}while(!out.fail());
	}
}

void close(ifstream &out)
{
	out.close();
	cout<<"File Closed\n";
}
