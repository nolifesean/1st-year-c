#include <iostream>
#include <fstream>
#include <string.h>

using namespace std;
int main ()
{
	string data;

	ifstream infile;

	cout << "Reading from the file" << endl;
	cout << "=====================" << endl;

	infile.open("stud.txt");

     if (infile == NULL)
	{
   	     cout << "Error in opening file for reading";
	}
	else
	{
		// code to read from file
		getline(infile, data);
		cout << data << endl;

		getline(infile, data);
		cout << data << endl;
 	}

 	infile.close();
	return 0;
}



