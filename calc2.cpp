#include<iostream>
#include<stdlib.h>
using namespace std;

int main()
{
	char YNchoice;
	float add = 0, sub = 0, div = 0, mul = 0, num1 = 0, num2 = 0;
	int i = 1, choice, rem = 0, num3, num4;
	
	while(true)
	{
		system("cls");
		cout<<"\t|-------------------------------|"<<endl;
		cout<<"\t|          Operations           |"<<endl;
		cout<<"\t|-------------------------------|"<<endl;
		cout<<"\t|          1. Addition          |"<<endl;
		cout<<"\t|          2. Subtraction       |"<<endl;
		cout<<"\t|          3. Multiplication    |"<<endl;
		cout<<"\t|          4. Division          |"<<endl;
		cout<<"\t|          5. Remainder         |"<<endl;
		cout<<"\t|-------------------------------|"<<endl;
		cout<<"\t|          6. Exit              |"<<endl;
		cout<<"\t|-------------------------------|"<<endl;
		cout<<endl;
		cout<<endl;
		cout<<"\t Enter your choice (1-6): ";
		cin>>choice;
		
		
		
		switch(choice){
		
			case 1:
				{
                    system("cls");
                    cout << "Addition" << endl;
                    cout << endl;
                    cout << "Enter number 1: ";
                    cin >> num1;
                    cout << "Enter number 2: ";
                    cin >> num2;

                    add = num1 + num2;

                    cout << endl;
                    cout << add << " is the answer" << endl;
                    cout << endl;

					do {
					
                    cout << "Do you want another operation? (Y/N): ";
                    cin >> YNchoice;
                    if (YNchoice == 'y' || YNchoice == 'Y') {
                        break;
                    } else if (YNchoice == 'n' || YNchoice == 'N') {
                        system("cls");
                        cout << endl;
                        cout << "Exiting the program." << endl;
                        cout << endl;
                        return 0;  // Exiting the program specifically in case of 'N' or 'n'
                    } else {
                        system("cls");
						cout <<endl<< "Invalid Input. Please enter 'Y' or 'N'." << endl;
                        cout<<endl;
                    }
            	    }while(true);
            	    break;
				}
			case 2:
				{
					system("cls");
					cout<<"Subtraction"<<endl;
					cout<<endl;
					cout<<"Enter number 1: ";
					cin>>num1;
					cout<<"Enter number 2: ";
					cin>>num2;
					
					sub = num1 - num2;
					
					cout<<endl;
					cout<<sub<<" is the answer";
					cout<<endl;
					
					do {
					
                    cout << "Do you want another operation? (Y/N): ";
                    cin >> YNchoice;
                    if (YNchoice == 'y' || YNchoice == 'Y') {
                        break;
                    } else if (YNchoice == 'n' || YNchoice == 'N') {
                        system("cls");
                        cout << endl;
                        cout << "Exiting the program." << endl;
                        cout << endl;
                        return 0;  // Exiting the program specifically in case of 'N' or 'n'
                    } else {
                    	system("cls");
                        cout <<endl<< "Invalid Input. Please enter 'Y' or 'N'." << endl;
                        cout<<endl;
                    }
            	    }while(true);
            	    break;
				}
			case 3:
				{
					system("cls");
                    cout << "Multiplication" << endl;
                    cout << endl;
                    cout << "Enter number 1: ";
                    cin >> num1;
                    cout << "Enter number 2: ";
                    cin >> num2;

                    mul = num1 * num2;

                    cout << endl;
                    cout << mul << " is the answer" << endl;
                    cout << endl;
                    
                    do {
					
                    cout << "Do you want another operation? (Y/N): ";
                    cin >> YNchoice;
                    if (YNchoice == 'y' || YNchoice == 'Y') {
                        break;
                    } else if (YNchoice == 'n' || YNchoice == 'N') {
                        system("cls");
                        cout << endl;
                        cout << "Exiting the program." << endl;
                        cout << endl;
                        return 0;  // Exiting the program specifically in case of 'N' or 'n'
                    } else {
                    	system("cls");
                        cout <<endl<< "Invalid Input. Please enter 'Y' or 'N'." << endl;
                        cout<<endl;
                    }
            	    }while(true);
            	    break;
				}
			case 4:
				{
					system("cls");
                    cout << "Division" << endl;
                    cout << endl;
                    cout << "Enter number 1: ";
                    cin >> num1;
                    cout << "Enter number 2: ";
                    cin >> num2;

                    double div = num1/num2;

                    cout << endl;
                    cout << div << " is the answer" << endl;
                    cout << endl;
                    
                    do {
					
                    cout << "Do you want another operation? (Y/N): ";
                    cin >> YNchoice;
                    if (YNchoice == 'y' || YNchoice == 'Y') {
                        break;
                    } else if (YNchoice == 'n' || YNchoice == 'N') {
                        system("cls");
                        cout << endl;
                        cout << "Exiting the program." << endl;
                        cout << endl;
                        return 0;  // Exiting the program specifically in case of 'N' or 'n'
                    } else {
                    	system("cls");
                        cout <<endl<< "Invalid Input. Please enter 'Y' or 'N'." << endl;
                        cout<<endl;
                    }
            	    }while(true);
            	    break;
				}
			case 5:
				{
					system("cls");
                    cout << "Remainder/Modulus" << endl;
                    cout << endl;
                    cout << "Enter number 1: ";
                    cin >> num3;
                    cout << "Enter number 2: ";
                    cin >> num4;

                    double rem = num3 % num4;

                    cout << endl;
                    cout << rem << " is the answer" << endl;
                    cout << endl;
                    
                    do {
					
                    cout << "Do you want another operation? (Y/N): ";
                    cin >> YNchoice;
                    if (YNchoice == 'y' || YNchoice == 'Y') {
                        break;
                    } else if (YNchoice == 'n' || YNchoice == 'N') {
                        system("cls");
                        cout << endl;
                        cout << "Exiting the program." << endl;
                        cout << endl;
                        return 0;  // Exiting the program specifically in case of 'N' or 'n'
                    } else {
                    	system("cls");
                        cout <<endl<< "Invalid Input. Please enter 'Y' or 'N'." << endl;
                        cout<<endl;
                    }
            	    }while(true);
            	    break;
                    
				}
			case 6:
				{
						
				system("cls");
           	    cout << endl;
           	    cout << "Exiting the program." << endl;
                cout << endl;
                return 0;
                break;
				}
			default:
				{
				  system("cls");
				  cout<<endl;
				  cout<<"Unavailable, try again later"<<endl;
				  cout<<endl;
			
				  cout<<"Press enter to return to menu";
				  cin.ignore();
				  cin.get();
				  continue;
				}
		}
			
			
	}
	
	
	return 0;	

}
