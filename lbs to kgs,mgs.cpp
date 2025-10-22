#include<iostream>
using namespace std;

int main()
{
	float lbs, kgs = 0.45359237, mgs = 453592.37, kilo;
	double mili;
	
	cout<<"Insert amount of pounds(lbs) to convert: ";
	cin>>lbs;
	cout<<"\nConverting....\n";
	
	kilo = lbs * kgs;
	mili = lbs * mgs;
	
	cout<<"\n";
	cout<<"\n";
	
	cout<<lbs<<" lbs = "<<kilo<<" kilogram(s)\n";
	cout<<"\n";

	cout<<lbs<<" lbs = "<<mili<<" milligram(s)";
	
	return 0;
	
	
}
