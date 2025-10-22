#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char name[60];
    cout << "Enter Student Name: ";
    cin.getline(name, 60);
    cout << "\n";

    char studID[20];
    cout << "Enter Student ID: ";
    cin.getline(studID, 20);
    cout << "\n";

    int age;
    cout << "Enter Age: ";
    cin >> age;
    cout << "\n";

    char course[15];
    cout << "Enter Course: ";
    cin.ignore();
    cin.getline(course, 15);
    cout << "\n";

    char section[6];
    cout << "Enter Section: ";
    cin.getline(section, 6);
    cout << "\n";

    cout << "Student Information\n";
    cout << "Student Name: " << name << "\n";
    cout << "Student ID: " << studID << "\n";
    cout << "Age: " << age << "\n";
    cout << "Course: " << course << "\n";
    cout << "Section: " << section << "\n\n";

    if (age >= 18)
        cout << "Student is eligible for voting";
    else
        cout << "Student is not eligible for voting";

    return 0;
}

