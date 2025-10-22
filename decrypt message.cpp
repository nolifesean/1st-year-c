#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char message[500], result[500];
    
    cout << "Enter Encrypted Message: ";
    cin.getline(message, 500);
    
    strcpy(result, message);
    int length = strlen(result);
    
    for (int i = 0; i < length; ++i) {
        message[i] = tolower(message[i]); 
        
        switch (message[i]) {
            case '*':
                result[i] = 'a'; break;
            case '$':
                result[i] = 'e'; break;
            case '/':
                result[i] = 'i'; break;
            case '+':
                result[i] = 'o'; break;
            case '=':
                result[i] = 'u'; break;
            default:
                break; 
        }
    }
    
    cout << "Decrypted Message: " << result << endl;

    return 0;
}

