#include<iostream>
using namespace std;
void max(int arr[], int size)
{
	int maxi = arr[0];
	for(int i = 0; i<5; i++)
	{
		if (arr[i]>maxi)
		{
			maxi = arr[i];
		}
	}
	cout<<"The highest value is "<<maxi;
}
void mini(int arr[], int size)
{
	int min = arr[0];
	for(int i = 0; i<5; i++)
	{
		if (arr[i]<min)
		{
			min = arr[i];
		}
	}
	cout<<"The lowest value is "<<min;
}
int even(int arr[], int size)
{
	int ecount = 0;
	for(int i = 0; i<5; i++)
	{
		if (arr[i]%2==0)
		{
			ecount++;
		}
	}
	cout<<"Number of Even Number(s) is "<<ecount;
	return ecount;
}
int odd(int arr[], int size)
{
	int oddcount = 0;
	for(int i = 0; i<5; i++)
	{
		if (arr[i]%2==1)
		{
			oddcount++;
		}
	}
	cout<<"Number of Odd Number(s) is "<<oddcount;
	return oddcount;
}
int main()
{
	int choice, arr[5];
	cout<<"===================="<<endl;
	cout<<"[1]  Maximum"<<endl;
	cout<<"[2]  Minimum"<<endl;
	cout<<"[3]  Count Even"<<endl;
	cout<<"[4]  Count Odd"<<endl;
	cout<<"[5]  Exit"<<endl;
	cout<<"===================="<<endl;
	cout<<"Enter your choice: ";
	cin>>choice;
	if (choice == 5)
	{
		return 0;
	}
	if (choice > 5 || choice < 1)
	{
		cout<<"\nInvalid Input";
		return 0;
	}
	cout<<"\nEnter 5 integer number: "<<endl;
	for(int i = 0; i<5; i++)
	{
		cin>>arr[i];
	}
	switch(choice)
	{
		case 1:
			max(arr, 5);
			break;
		case 2:
			mini(arr, 5);
			break;
		case 3:
			even(arr, 5);
			break;
		case 4:
			odd(arr, 5);
			break;
	}
	return 0;
}
