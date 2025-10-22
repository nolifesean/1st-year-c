#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char target[20], price[50];
	char key[20] = "XCOMPUTERS";
	cout<<"Enter Price: ";
	cin.getline(price, 50);
	cout<<"Coded Value: ";
	int length = strlen(price);
	for(int i = 0; i<length; i++)
	{
		if(price[i]>='0' && price[i]<='9')
		{
			strncpy(target+i, key + (price[i] - '0'), 1);
		}
		else
		{
			target[i]=price[i];
		}
	}
	target[length]='\0';
	cout<<target;
	return 0;
}
