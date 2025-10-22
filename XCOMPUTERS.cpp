#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    char key[20] = "XCOMPUTERS", price[100];
    
    cout<<"Enter price: ";
    cin.getline(price, 100);
    cout<<"Coded Value: ";
    int length = strlen(price);
    for(int i = 0; i < length; i++)
    {
        switch (price[i])
        {
         case '0':
          cout<<"X"; break;
         case '1':
          cout<<"C"; break;
         case '2':
          cout<<"O"; break;
         case '3':
          cout<<"M"; break;
         case '4':
          cout<<"P"; break;
         case '5':
          cout<<"U"; break;
         case '6':
          cout<<"T"; break;
         case '7':
          cout<<"E"; break;
         case '8':
          cout<<"R"; break;
         case '9':
          cout<<"S"; break;
         case '.':
           cout<<"."; break;
          default:
            cout<<price[i];
        }
    }
    return 0;
}
