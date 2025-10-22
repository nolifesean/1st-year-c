#include<iostream>
#include<string.h>
using namespace std;

const int maxsize=100;
struct studentType
{
	string studentFname;
	string studentLName;
	int testscore;
	char grade;
};

studentType m[maxsize];
int num;

void inputstudent(void)
{
    cout<<"How many records to input?: ";
    cin>>num;
    cin.ignore();
    int i;
	for(i=0; i<num; i++)
	{
		cout<<"Student no. "<<i+1<<endl;
		cout<<"First Name: ";
		getline(cin, m[i].studentFname);
		
		cout<<"Last Name: ";
		getline(cin, m[i].studentLName);
		
		cout<<"Test score: ";
		cin>>m[i].testscore;
		cin.ignore();
		cout<<endl;
	}
}

void assign_grade(void)
{
	for(int i=0; i<num; i++)
	{
		if(m[i].testscore>=90&&m[i].testscore<=100)
		{
			m[i].grade = 'A';
		}
		else if(m[i].testscore>=85&&m[i].testscore<90)
		{
			m[i].grade = 'B';
		}
		else if(m[i].testscore>=80&&m[i].testscore<85)
		{
			m[i].grade = 'C';
		}
		else if(m[i].testscore>=75&&m[i].testscore<80)
		{
			m[i].grade = 'D';
		}
		else
		{
			m[i].grade = 'F';
		}
	}
}

void highestscore(void)
{
    int i, high = 0;
    for(i=0; i<num; i++)
    {
        if(m[i].testscore>high)
        {
            high = m[i].testscore;
        }
    }
    cout<<"Highest test score(s) = "<<high;
    cout<<"\nStudent(s) with the highest score(s): "<<endl;
    for(i=0; i<num; i++)
    {
        if(m[i].testscore==high)
        {
            cout<<m[i].studentFname<<endl;
        }
    }
}

void printing(void)
{
	cout<<"\n===================================================================="<<endl;
	cout<<"\nLAST NAME       FIRST NAME            TEST SCORE        GRADE"<<endl;
	for (int i = 0; i < num; i++)
    {
        cout<<left<<m[i].studentLName<<"\t"<<left<< m[i].studentFname<<"\t\t\t"<<m[i].testscore<<"\t\t"<<m[i].grade;
		cout<<endl;
    }
}

int main()
{
	inputstudent();
	assign_grade();
	highestscore();
	printing();
	
	return 0;
}
