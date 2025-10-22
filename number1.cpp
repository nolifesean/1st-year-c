#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string oms;
	ifstream kuha("hula.txt");
	do{
		getline(kuha, oms);
		cout<<oms<<endl;
	}while(!kuha.eof());
	kuha.close();
	return 0;
}
