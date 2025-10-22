#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ofstream ma;
	ma.open("math.txt");
	for(double x=1; x<10; x+=0.1)
	{
		ma<<"x = "<<x<<" x^2 = "<<x*x<<endl;
	}
	ma.close();
	cout<<"Done";
	return 0;
}
