#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	float Area, pi = 3.1416, radius, squareroot;
	
	cout<<"Input Area of a Circle in cm:";
	cin>>Area;
	
	radius = Area/pi;
	squareroot = sqrt(radius);
	
	cout<<"\n";
	cout<<"\n";
	cout<<"Given the area of a circle "<<Area<<", "<<"the radius is ";
	cout<<squareroot<<" cm";
	
	return 0;
}
