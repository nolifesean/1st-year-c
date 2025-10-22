#include<iostream>
#include<string.h>
using namespace std;

int main() {
    char input[100];
    int num = 0; 
    cout << "Word Input: ";
    cin.getline(input, 100);
    int len = strlen(input);
    char space = ' '; 

    for (int i = 0; i < len; i++) {
        if (input[i] != ' ' && space == ' ') {
            num++;
        }
        space = input[i];
    }
    cout << "Number of words: " << num;
    return 0;
}

