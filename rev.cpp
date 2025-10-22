#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char word[100], str1[100];
	int a;
	
	cout<<"Enter a word: ";
	cin.getline(word, 100);
	strcpy(str1, word);
	strrev(word);
	cout<<"\nReversed: "<<word;
	
	a = strcmp(str1, word);
	
	if(a==0)
	{
		cout<<"\n\nIt is Palindrome";
	}
	return 0;
}
