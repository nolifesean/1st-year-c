#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char capital[100], capital2[20][20] = {"Ottawa", "Washington DC", "Moscow", "Rome", "Manila", "Tokyo" };
    char country[20][20] = {"Canada", "United States", "Russia", "Italy", "Philippines", "Japan"};

    cout << "Enter a country capital: ";
    cin.getline(capital, 100);
    for(int i = 0; i < 20; i++)
    {
        int a = strcmpi(capital, capital2[i]);
        if (a == 0)
        {
            cout << "Country is " << country[i];
            return 0;
        }
        int b = strcmpi(capital, country[i]);
        if (b==0)
        {
        		cout<<"This is a country, not a capital";
        		return 0;
        		break;
		}
    }
    cout << "Country not available";
    return 0;
}

