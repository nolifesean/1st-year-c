#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char input[100];
	cout<<"Word Input: ";
	cin.getline(input, 100);
	int len = strlen(input);
	cout<<"Length: "<<len<<endl;
	strrev(input);
	cout<<"Reversed Form: ";
	for(int i = 0; i<len; i++)
	{
		switch(input[i])
		{
			case 'a':
				cout<<"b";
				break;
			case 'b':
				cout<<"c";
				break;
			case 'c':
				cout<<"d";
				break;
			case 'd':
				cout<<"e";
				break;
			case 'e':
				cout<<"f";
				break;
			case 'f':
				cout<<"g";
				break;
			case 'g':
				cout<<"h";
				break;
			case 'h':
				cout<<"i";
				break;
			case 'i':
				cout<<"j";
				break;
			case 'j':
				cout<<"k";
				break;
			case 'k':
				cout<<"l";
				break;
			case 'l':
				cout<<"m";
				break;
			case 'm':
				cout<<"n";
				break;
			case 'n':
				cout<<"o";
				break;
			case 'o':
				cout<<"p";
				break;
			case 'p':
				cout<<"q";
				break;
			case 'q':
				cout<<"r";
				break;
			case 'r':
				cout<<"s";
				break;
			case 's':
				cout<<"t";
				break;
			case 't':
				cout<<"u";
				break;
			case 'u':
				cout<<"v";
				break;
			case 'v':
				cout<<"w";
				break;
			case 'w':
				cout<<"x";
				break;
			case 'x':
				cout<<"y";
				break;
			case 'y':
				cout<<"z";
				break;
			case 'z':
				cout<<"a";
				break;
			default:
				cout<<input[i];
				break;
		}
	}
	
	return 0;
}
