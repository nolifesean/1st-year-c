#include<iostream>
using namespace std;

int main()
{
	int num;
	
	cout<<"Input Number between 3 to 10 to display corresponding polygon name: ";
	cin>>num;
	cout<<endl;
	
	switch (num){
		case 3:
			cout<<"Triangle";
		break;
		case 4:
			cout<<"Quadrilateral";
		break;
		case 5:
			cout<<"Polygon";
		break;
		case 6:
			cout<<"Hexagon";
		case 7:
			cout<<"Heptagon";
		break;
		case 8:
			cout<<"Octagon";
		break;
		case 9:
			cout<<"Nonagon";
		break;
		case 10:
			cout<<"Decagon";
		break;
		default:
			cout<<"Out of Range";
	}
	
	return 0;
}
