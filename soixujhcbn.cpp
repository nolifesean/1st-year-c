#include<iostream>
using namespace std;
void digitname(int num);
int main()
{
	int num;
	cout<<"Enter Digit (1-9): ";
	cin>>num;
	digitname(num);
	return 0;
}
void digitname(int num)
{
	string eng = "The english name of ";
	switch(num)
	{
		case 1:
			cout<<eng<<num<<" is: One";
			break;
		case 2:
			cout<<eng<<num<<" is: Two";
			break;
		case 3:
			cout<<eng<<num<<" is: Three";
			break;
		case 4:
			cout<<eng<<num<<" is: Four";
			break;
		case 5:
			cout<<eng<<num<<" is: Five";
			break;
		case 6:
			cout<<eng<<num<<" is: Six";
			break;
		case 7:
			cout<<eng<<num<<" is: Seven";
			break;
		case 8:
			cout<<eng<<num<<" is: Eight";
			break;
		case 9:
			cout<<eng<<num<<"is: Nine";
			break;
		default:
			cout<<"Digit Error";
			break;
	}
	
}
