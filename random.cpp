#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	float x, y, z, quadratic, rando;
	
	cout<<"input for X:";
	cin>>x;
	cout<<"\ninput for y:";
	cin>>y;
	cout<<"\ninput for z:";
	cin>>z;
	
	quadratic = (x + y - z)*(x*y)/float (z);
	rando = cbrt(quadratic);
	
	cout<<"Here is your answer:"<<rando;
	
	return 0;
	
	
}
