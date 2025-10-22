#include<iostream>
using namespace std;

const int MAX = 8;

struct menuItemType
{
    string menuItem;
    double menuPrice;
};

menuItemType menu[MAX];
int choice[50], quantity[50];

void getData(void)
{
    menu[0].menuItem = "Plain Egg";
    menu[0].menuPrice = 140.50;
    menu[1].menuItem = "Bacon and Egg";
    menu[1].menuPrice = 245.00;
    menu[2].menuItem = "Muffin";
    menu[2].menuPrice = 295.00;
    menu[3].menuItem = "French Toast";
    menu[3].menuPrice = 495.00;
    menu[4].menuItem = "Fruit Basket";
    menu[4].menuPrice = 555.00;
    menu[5].menuItem = "Cereal";
    menu[5].menuPrice = 385.00;
    menu[6].menuItem = "Coffee";
    menu[6].menuPrice = 415.00;
    menu[7].menuItem = "Tea";
    menu[7].menuPrice = 333.00;
}

void showMenu(void)
{
    cout << "=====================================" << endl;
    cout << "Welcome to Diwata Ecanto's Restaurant" << endl;
    cout << "=====================================" << endl;
    cout << "Breakfast items offered are: " << endl;
    for (int i = 0; i < MAX; i++)
    {
        if (i == 2 || i == 5 || i == 6 || i == 7)
        {
            cout << i + 1 << "\t" << menu[i].menuItem << "\t\tPhp " << menu[i].menuPrice << endl;
        }
        else
            cout << i + 1 << "\t" << menu[i].menuItem << "\tPhp " << menu[i].menuPrice << endl;
    }
}

void printCheck(int choice[], int csi, int quant[], int qsi)
{
    const double tax_rate = 0.05;
    double total = 0;
    cout << "=====================================" << endl;
    cout << "Welcome to Diwata Ecanto's Restaurant" << endl;
    cout << "=====================================" << endl;
    cout << "Quantity\t" << "Menu Item\t" << "Price" << endl;
    for (int a = 0; a < qsi; a++)
    {
        if (choice[a]==3||choice[a] == 6 || choice[a] == 7||choice[a]==8)
        {
            cout<<quant[a]<<"\t\t"<<menu[choice[a] - 1].menuItem<<"\t\tPhp "<<menu[choice[a] - 1].menuPrice*quant[a]<<endl;
        }
        else
        {
            cout<<quant[a]<<"\t\t"<<menu[choice[a] - 1].menuItem<<"\tPhp "<<menu[choice[a] - 1].menuPrice*quant[a]<<endl;
        }
        total += (menu[choice[a] - 1].menuPrice*quant[a]);
    }
    double tax = total*tax_rate;
    double amount = total+tax;
	cout<<"=================================\n";
	 cout<<"Tax: "<<tax<<endl;
	cout<<"Amount due:"<<amount<<endl;
	cout<<"=================================\n";
}


int main()
{
    getData();
    showMenu();
    char yn = 'Y';
    int i = 0;
    do
    {
        cout << "Enter choice: ";
        cin >> choice[i];
        cout << "Enter quantity: ";
        cin >> quantity[i];
        cout << "You have selected " << menu[choice[i] - 1].menuItem << endl;
        cout << "Select more? (Y/N): ";
        cin >> yn;
        i++;
    } while (yn == 'y' || yn == 'Y');

    printCheck(choice, i, quantity, i);

    return 0;
}

