#include <iostream>
#include <string>
#include <cstdlib>
#include <windows.h>

using namespace std;

int main() {
int choice;
while (true) { //Main Selection
system("cls");

cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "~~~~~~~~~~~~~~~~~" << endl;
cout << "### Main Menu ###" << endl;
cout << "~~~~~~~~~~~~~~~~~" << endl;
cout << "1. Currency" << endl;
cout << "2. International System of Units" << endl;
cout << "3. Weight" << endl;
cout << "4. Quit" << endl;

cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "Please choose an option: ";
cin >> choice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
if (choice >= 4) {
cout << "Features still unavailable, please try again later!" << endl;
Sleep(1000);

cout << "Press Enter to return to the Main Menu...";
cin.ignore();
cin.get();
continue;
}
switch (choice) { //Selection
case 1: { //First Selection
system("cls");
int CurrencyChoice;
cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "##### Currency #####" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "1. Dollar to PHP" << endl;
cout << "Please choose a currency to convert: ";
cin >> CurrencyChoice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
if (CurrencyChoice >= 2) {
cout << "Unvailable!" << endl;
Sleep(1000);

cout << "Press Enter to return to the Main Menu...";
cin.ignore();
cin.get();
break;
}
int Pesos;

switch (CurrencyChoice) { //Currency
case 1: {
system("cls");

int Dollar;

cout << "Insert Dollar Value Here: ";
cin >> Dollar;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
Pesos = Dollar * 58;
cout << " " << Pesos << " Pesos " << "=" << " " << Dollar << " Dollar " << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
char response;

do {
cout << "Return to Main Menu?: (Y/N)" << endl;
cin >> response;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
if (response == 'Y' || response == 'y') {
break;
}
else if (response == 'N' || response == 'n') {
cout << "Okay" << endl;
}
else {
cout << "Invalid input, please try again" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
}
} while (true);
break;
}
}
break;
case 2: //Second Selection
system("cls");

int ISUchoice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "##### International System of Units #####" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "1. Meter to Millimeter, Centimeter, Kilometer" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "Please choose a ISU to convert: ";
cin >> ISUchoice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

if (ISUchoice >= 2) {
cout << "Unvailable!" << endl;
Sleep(1000);

cout << "Press Enter to return to the Main Menu...";
cin.ignore();
cin.get();
break;
}

double Millimeter;
double Kilometer;
double Centimeter;
int Meter;
switch (ISUchoice) { //ISU
case 1:
system("cls");
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "Input Meter value here: ";
cin >> Meter;

Millimeter = Meter * 1000.0;
Centimeter = Meter * 100.0;
Kilometer = Meter / 1000.0;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << " " << Meter << " Meter " << "=" << " " << Millimeter << " Millimeter " << endl;
cout << " " << Meter << " Meter " << "=" << " " << Centimeter << " Centimeter " << endl;
cout << " " << Meter << " Meter " << "=" << " " << Kilometer << " Kilometer " << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
char response;
cout << "Return to Main Menu?: (Y/N)" << endl;
cin >> response;

do {
cout << "Return to Main Menu?: (Y/N)" << endl;
cin >> response;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
if (response == 'Y' || response == 'y') {
break;
}
else if (response == 'N' || response == 'n') {
cout << "Okay" << endl;
}
else {
cout << "Invalid input, please try again" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
}
} while (true);
break;
}
break;
case 3: //Third Selection
system("cls");

int MassChoice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "##### Mass #####" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "1. Pounds to Kilograms and Milligrams" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "Please choose a Mass to convert: ";
cin >> MassChoice;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

if (MassChoice >= 2) {
cout << "Unvailable!" << endl;
Sleep(1000);

cout << "Press Enter to return to the Main Menu...";
cin.ignore();
cin.get();
break;
}
double Kilograms;
double Milligrams;
int Pounds;

switch (MassChoice) { //Mass
case 1:
system("cls");
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << "Input Pounds value here: ";
cin >> Pounds;

Kilograms = Pounds * 0.45;
Milligrams = Pounds * 453592;

cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
cout << " " << Pounds << " Pounds " << "=" << " " << Kilograms << " Kilograms " << endl;
cout << " " << Pounds << " Pounds " << "=" << " " << Milligrams << " Milligram " << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
char response;
cout << "Return to Main Menu?: (Y/N)" << endl;
cin >> response;

do {
cout << "Return to Main Menu?: (Y/N)" << endl;
cin >> response;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
if (response == 'Y' || response == 'y') {
break;
}
else if (response == 'N' || response == 'n') {
cout << "Okay" << endl;
}
else {
cout << "Invalid input, please try again" << endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
}
} while (true);
break;
}
}
if (choice >= 4) {
break;
}
}
}
return 0;

}

