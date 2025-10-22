#include <iostream>

using namespace std;

int main() {
    // Variables to store input and compute average
    double num, sum = 0, average;

    // Input loop to get 3 numbers
    for (int i = 1; i <= 3; ++i) {
        cout << "Enter number " << i << ": ";
        cin >> num;
        sum += num;  // Add the current number to the sum
    }

    // Compute and display the average
    average = sum / 3;
    cout << "Average: " << average << endl;

    return 0;
}

