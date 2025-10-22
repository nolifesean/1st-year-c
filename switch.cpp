#include<iostream>
using namespace std;
void square(int oms)
{
	int sqr=oms*oms;
	cout<<"The square of "<<oms<<" is "<<sqr;
}
void cube(int oms)
{
	int cub=oms*oms*oms;
	cout<<"The cube of "<<oms<<" is "<<cub;
}
void doub(int oms)
{
	int x=oms+oms;
	cout<<"The double of "<<oms<<" is "<<x;
}
int main()
{
	char choice, yn;
	int oms;
	while (true)
	{
		cout<<"========Main Menu========"<<endl;
		cout<<"(S/s)   -   Square"<<endl;
		cout<<"(C/c)   -   Cube"<<endl;
		cout<<"(D/d)   -   Double"<<endl;
		cout<<"========================="<<endl;
		
		cout<<endl<<"Enter your choice: ";
		cin>>choice;
		cout<<"Enter a Integer number: ";
		cin>>oms;
		switch(choice)
		{
			case 'S': case 's':
				square(oms);
				break;
			case 'C': case 'c':
				cube(oms);
				break;
			case 'D': case 'd':
				doub(oms);
				break;
			default:
				cout<<"Invalid Input for choices";
				break;
		}
		do {
   	 	cout<<endl<<endl << "Do you want to try again? (Y/N): "; cin>>yn;
   		if (yn == 'Y' || yn == 'y') 
		{
        	break;
   		} 	
		else if (yn == 'N' || yn == 'n') 
		{
        return 0;
        break; 
    	}
	} while (true);

	}
}


