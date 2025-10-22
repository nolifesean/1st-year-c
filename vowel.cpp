#include<iostream>
using namespace std;

int main()
{
	char letter;
	
	cout<<"Enter a letter: ";
	cin>>letter;
	
	cout<<"\n";
	switch (tolower(letter)){
		case 'a': case 'e': case 'i': case 'o': case 'u':
		cout<<letter<<" is a vowel\n";
		break;
		case 'b': case 'c': case 'd': case 'f': case 'g': 
		case 'h': case 'j': case 'k': case 'l': case 'm':
		case 'n': case 'p': case 'q': case 'r': case 's':
		case 't': case 'v': case 'w': case 'x': case 'y':
		case 'z':
			cout<<letter<<" is a consonant";
			break;
		default:
			cout<<"Invalid Input";
		
	}
	return 0; 
}
