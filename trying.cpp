#include<iostream>
using namespace std;

int main() {
    char letter;

    cout << "Enter a letter: ";
    cin >> letter;

    cout << "\n";
    switch (tolower(letter)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            cout << letter << " is a vowel\n";
            break;
        default:
            if ((tolower(letter) >= 'a' && tolower(letter) <= 'z') || (tolower(letter) >= 'A' && tolower(letter) <= 'Z')) {
                cout << letter << " is a consonant";
            } else {
                cout << "Invalid Input";
            }
    }
    return 0;
}
c
