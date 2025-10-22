#include<iostream>
using namespace std;

int main()
{
	int Quiz, MT, Class, ATT;
	float MT_Grade;
	
	cout<<"Enter Quiz Grade: ";
	cin>>Quiz;
	cout<<"\nEnter Midterm Exam Grade: ";
	cin>>MT;
	cout<<"\nEnter Class Standing: ";
	cin>>Class;
	cout<<"\nEnter Attendance Grade: ";
	cin>>ATT;
	
	MT_Grade = ATT * 0.1 + Class * 0.2 + Quiz * 0.3 + MT * 0.4;
	
	if (MT_Grade>=75)
	 cout<<"\nCongratulations! you passed with a grade of "<<MT_Grade;
	else
	 cout<<"\nSorry you failed :( , your grade is "<<MT_Grade;
	
	return 0;
	
}
