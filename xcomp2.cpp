#include<iostream>
#include<string.h>
using namespace std;

int main() {
    char key[20] = "XCOMPUTERS", array[15] = {"0123456789"}, price[100], pr[100];
    cout << "Enter price: ";
    cin.getline(price, 100);
    cout << "Coded Value: ";
    int length = strlen(price), a;
    strcpy(pr, price);
    for (int i = 0; i < length; i++) {
        char digit[2] = { price[i], '\0' }; // Create a string of length 1 from the character
        a = strcmp(digit, array);
        if (a == 0) {
            cout << key[i];
        }
        else {
            cout << price[i];
        }
    }

    return 0;
}

