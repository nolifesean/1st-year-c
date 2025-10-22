#include<iostream>
#include<fstream>
#include<stdlib.h>
#include<iomanip>
using namespace std;

const int MAX = 8;
struct menuItemType
{
	string menuItem;
	double menuPrice;
};

menuItemType menu[MAX];

void getData(menuItemType menu[], int MAX)
{
	ifstream getme;
	string data;
	getme.open("menu.txt");
	for(int i=0; i<MAX; i++)
	{
		getline(getme, data);
		menu[i].menuItem = data;
		getme>>menu[i].menuPrice;
		getme.ignore();
	}
	getme.close();
}

void showMenu(menuItemType menu[], int MAX)
{
	cout<<"====================================="<<endl;
	cout<<"Welcome to Diwata Ecanto's Restaurant"<<endl;
	cout<<"====================================="<<endl;
	cout<<"Breakfast items offered are: "<<endl;
	for(int i=0; i<MAX; i++)
	{
		cout<<i+1<<". "<<setw(20)<<left<<menu[i].menuItem<<"Php "<<menu[i].menuPrice<<endl;
	}
}

void printCheck(void)
{
    const double tax_rate = 0.05;
    double total = 0.0;

    cout << "=====================================" << endl;
    cout << "Welcome to Diwata Ecanto's Restaurant" << endl;
    cout << "=====================================" << endl;
    cout << "Quantity" << setw(20) << left << "\tItem" << "Price" << endl;

    ifstream getrec("receipt.txt");
    if (!getrec.is_open())
    {
        cout << "No receipt found." << endl;
        return;
    }

    string data;
    while (getline(getrec, data))
    {
        if (data == "==========")
        {
            break;
        }
        int quantity = atoi(data);
        getline(getrec, data); // Read item
        string item = data;
        getline(getrec, data); // Read price
        double price = atof(data);

        // Print item details
        cout << quantity << "\t" << setw(20) << left << item << " Php " << fixed << setprecision(2) << price * quantity << endl;

        // Accumulate total
        total += price * quantity;
    }
    getrec.close();

    // Calculate tax and total amount due
    double tax = total * tax_rate;
    double amount_due = total + tax;

    // Print tax and total amount due
    cout << "=====================================" << endl;
    cout << "Tax: Php " << fixed << setprecision(2) << tax << endl;
    cout << "=====================================" << endl;
    cout << "Amount due: Php " << fixed << setprecision(2) << amount_due << endl;
    cout << "=====================================" << endl;

    // Clear the contents of the "receipt.txt" file
    ofstream reset("receipt.txt", ios::trunc);
    reset.close();
}

int main()
{
    getData(menu, MAX);
    showMenu(menu, MAX);
    char yn;
    do
    {
        int choice;
        cout<<"Enter Choice: ";
        cin>>choice;
        if (choice < 1 || choice > MAX)
        {
            cout<<"Invalid choice. Please enter a valid menu number."<<endl;
            continue;
        }

        int amo;
        cout<<"Enter quantity: ";
        cin>>amo;

        string item = menu[choice - 1].menuItem;
        double value = menu[choice - 1].menuPrice;

        cout << "You have selected " << item << endl;

        ofstream print("receipt.txt", ios::app);

        for (int i = 0; i < 1; i++)
        {
            print << amo << endl;
            print << item << endl;
            print << value << endl;
            print << "==========" << endl;
        }

        print.close();

        cout << "\nDo you want to order more (Y/N)? ";
        cin >> yn; 
    } while (yn == 'Y' || yn == 'y');

    printCheck();
    
    return 0;
}

