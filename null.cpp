#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
int main()
{
	string data;
	ifstream get;
	
	cout<<"Reading Data\n";
	cout<<"-------------\n";
	get.open("fav_game.txt");
	if(get.is_open())
	{
		do
		{
			getline(get, data);
			cout<<data<<endl;
		}while(!get.fail());
		get.close();
	}
	else
	{
		cout<<"Error!";
	}
	return 0;
}
