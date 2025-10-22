#include <iostream>
#include <string.h>

using namespace std;

int main() {
    char price[100], codedValue[100], key[] = "XCOMPUTERS";
    cout << "Enter Price: ";
    cin.getline(price, 100);

    for (int i = 0; price[i] != '\0'; ++i) {
        if (price[i] >= '0' && price[i] <= '9')
            codedValue[i] = key[price[i] - '0'];
        else
            codedValue[i] = price[i];
    }

    cout << "Coded Value: " << codedValue << endl;
    return 0;
}

