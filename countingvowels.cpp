#include<iostream>
#include<string.h>
using namespace std;
void vowelcount(char in[500])
{
	int size=strlen(in);
	int vola=0, vole=0, voli=0, volo=0, volu=0;
	for(int i = 0; i<size; i++)
	{
		switch(in[i])
		{
			case 'a': case 'A':
				vola++;	
				break;
			case 'e': case 'E':
				vole++;
				break;
			case 'i': case 'I':
				voli++;
				break;
			case 'o': case 'O':
				volo++;
				break;
			case 'u': case 'U':
				volu++;
				break;
		}
	}
	cout<<"Vowel A: "<<vola<<endl;
	cout<<"Vowel E: "<<vole<<endl;
	cout<<"Vowel I: "<<voli<<endl;
	cout<<"Vowel O: "<<volo<<endl;
	cout<<"Vowel U: "<<volu;
}
int main()
{
	char in[500];
	cout<<"Enter a string: ";
	cin.getline(in, 500);
	vowelcount(in);
	return 0;
}
