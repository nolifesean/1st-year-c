#include<iostream>
using namespace std;
int main()
{
	int size = 10;
	double fraction[size] = {0};
	double omsim = fraction[3];
	double tanjiro = fraction[6];
	int moon = fraction[8];
	double sum;
	fraction[4] = 1.667;
	fraction[2] = 7.845;
	fraction[1] = 9.114;
	fraction[6] = 3.333;
	
	for(int x = 0; x<size; x++)
	{
		sum+=fraction[x];
	}
	cout<<"Sum: "<<sum<<endl;
	return 0;
}
