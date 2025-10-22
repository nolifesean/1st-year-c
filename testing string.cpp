#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char price[100], str2[100], str1[11] = "XCOMPUTERS";
	cout<<"Enter Price: ";
	cin.getline(price, 100);
	int length = strlen(price);
	cout<<"\nCoded Value: ";
	for(int i=0; i<length; i++)
	{
		if(price[i]>='0' && price[i]<='9')
		{
		 str2[i]=str1[price[i] - '0'];	
		}
		else
		{
			str2[i]=price[i];
		}
		cout<<str2[i];
	}
	cout<<endl;
	return 0;
}
