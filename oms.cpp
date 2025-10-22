#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Stud {
    string ID;
    string name;
    string subject;
    double MTGrade;
    double FinGrade;
    double SemGrade;
    string remarks;
};

const int MAX = 100;
Stud student[MAX];
int count = 0;

void readRecords() {
    int limit = 0;
    string data;
    ifstream file("test.txt");
    while (getline(file, data)) {
        if (!data.empty()) {
            student[limit].ID = data;
            getline(file, data);
            student[limit].name = data;
            getline(file, data);
            student[limit].subject = data;
            file >> student[limit].MTGrade;
            file >> student[limit].FinGrade;
            file >> student[limit].SemGrade;
            file.ignore();
            getline(file, data);
            student[limit].remarks = data;
            limit++;
        }
    }
    file.close();
    count = limit;
}

void addrec() {
    int num;
    cout << "How many records to input?: ";
    cin >> num;
    cout << endl;
    for (int i = 0; i < num; i++) {
        cin.ignore();
        cout << "======================\n";
        cout << "Enter ID number: ";
        getline(cin, student[count].ID);
        cout << "Enter Name: ";
        getline(cin, student[count].name);
        cout << "Enter Subject: ";
        getline(cin, student[count].subject);
        cout << "Enter Midterm Grade: ";
        cin >> student[count].MTGrade;
        cout << "Enter Final Grade: ";
        cin >> student[count].FinGrade;
        cout << endl;
        student[count].SemGrade = (student[count].MTGrade + student[count].FinGrade) / 2;
        cout << "Sem Grade: " << student[count].SemGrade << endl;
        if (student[count].SemGrade >= 75 && student[count].SemGrade <= 100) {
            student[count].remarks = "PASSED";
        } else {
            student[count].remarks = "FAILED";
        }
        cout << "Remarks: " << student[count].remarks << endl;
        count++;
    }

    ofstream file("test.txt", ios::app);
    for (int i = count - num; i < count; i++) {
        file << student[i].ID << endl;
        file << student[i].name << endl;
        file << student[i].subject << endl;
        file << student[i].MTGrade << endl;
        file << student[i].FinGrade << endl;
        file << student[i].SemGrade << endl;
        file << student[i].remarks << endl;
        file << "" << endl;
    }
    file.close();
}

void showrec() {
    readRecords();
    cout << "ID No. \tStudent Name\tSubject\t\tMidterm Grade\t\tFinal Grade\t\tSem Grade\t\tRemarks\n";
    for (int i = 0; i < count; i++) {
        cout << student[i].ID << "\t" << student[i].name << "\t" << student[i].subject << "\t\t" << student[i].MTGrade << "\t\t\t" << student[i].FinGrade << "\t\t\t" << student[i].SemGrade << "\t\t\t" << student[i].remarks << endl;
    }
}

void searchrec() {
    readRecords();
    string searchID;
    bool found = false;
    cin.ignore();
    cout << "Enter ID number to search: ";
    getline(cin, searchID);
    for (int i = 0; i < count; i++) {
        if (searchID == student[i].ID) {
            cout << "Record Found.......\n";
            cout << "ID No. \tStudent Name\tSubject\t\tMidterm Grade\t\tFinal Grade\t\tSem Grade\t\tRemarks\n";
            cout << student[i].ID << "\t" << student[i].name << "\t" << student[i].subject << "\t\t" << student[i].MTGrade << "\t\t\t" << student[i].FinGrade << "\t\t\t" << student[i].SemGrade << "\t\t\t" << student[i].remarks << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Record not found......\n";
    }
}

void delrec() {
    readRecords();
    string searchID;
    bool found = false;
    cin.ignore();
    cout << "Enter ID number to search: ";
    getline(cin, searchID);
    for (int i = 0; i < count; i++) {
        if (searchID == student[i].ID) {
            student[i] = student[count - 1];
            count--;
            found = true;
            cout << "Record found.....Deleted\n";
            break;
        }
    }

    if (!found) {
        cout << "Record not found......\n";
    } else {
        ofstream file("test.txt", ios::trunc);
        for (int i = 0; i < count; i++) {
            file << student[i].ID << endl;
            file << student[i].name << endl;
            file << student[i].subject << endl;
            file << student[i].MTGrade << endl;
            file << student[i].FinGrade << endl;
            file << student[i].SemGrade << endl;
            file << student[i].remarks << endl;
            file << "" << endl;
        }
        file.close();
    }
}

int main() {
    while (true) {
        int choice;
        cout << "=====================\n";
        cout << "1. Add Record\n";
        cout << "2. Show Record\n";
        cout << "3. Search Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit \n";
        cout << "=====================\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "----------Add Record----------\n";
                addrec();
                cout << "------------------------------\n";
                break;
            case 2:
                cout << "----------Show Records----------\n";
                showrec();
                cout << "--------------------------------\n";
                break;
            case 3:
                cout << "----------Search Record----------\n";
                searchrec();
                cout << "---------------------------------\n";
                break;
            case 4:
                cout << "----------Delete Record----------\n";
                delrec();
                cout << "---------------------------------\n";
                break;
            case 5:
                return 0;
        }
    }
    return 0;
}

