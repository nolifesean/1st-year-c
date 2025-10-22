#include<iostream>
using namespace std;

int main()
{
	int meter, millimeter, mm, cm;
	float km;
	
	cout<<"Input Meter(s) to convert:";
	cin>>meter;
	cout<<"Converting.....\n";
	
	mm = meter * 1000;
	cm = meter * 100;
	km = meter * 0.001;
	
	cout<<"\n";
	cout<<"\n";
	
    cout << meter << " meter(s) = " << mm << " millimeter(s)\n";
    cout << meter << " meter(s) = " << cm << " centimeter(s)\n";
    cout << meter << " meter(s) = " << km << " kilometer(s)\n";
	
	return 0;
	
}
