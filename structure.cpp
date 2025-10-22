#include<iostream>
#include<string.h>
using namespace std;

const int MAX = 3;
struct Person
{
    string name;
    int height;
    int ID;
};

void addpeople(void);
void updatepeople(void);
void deletepeople(void);
void searchpeople(void);

Person p[MAX];

int main()
{
    int choice;
    char con;
    
    do
    {
        cout<<"Enter Choice(1-5)"<<endl;
        cout<<"========================================";
        cout<<"\n1. Add new person"<<endl;
        cout<<"2. Update a person"<<endl;
        cout<<"3. Search a person"<<endl;
        cout<<"4. Remove a person"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"========================================"<<endl;
        cout<<"Enter Choice: ";
        cin>>choice;
        
        switch(choice)
        {
            case 1:
            {
                cout<<"\n===============Adding Module==============="<<endl;
                addpeople();
                cout<<"==========================================="<<endl;
                break;
            }
            case 2:
            {
                cout<<"\n===============Adding Module==============="<<endl;
                updatepeople();
                cout<<"==========================================="<<endl;
                break;
            }
            case 3:
            {
                cout<<"\n===============Adding Module==============="<<endl;
                searchpeople();
                cout<<"==========================================="<<endl;
                break;
            }
            case 4:
            {
                cout<<"\n===============Adding Module==============="<<endl;
                deletepeople();
                cout<<"==========================================="<<endl;
                break;
            }
            case 5:
            {
                return 0;
                break;
            }
        }
        cout<<endl<<"Continue?(Y/N): ";
        cin>>con;
    }
    while(con == 'y' || con == 'Y');
    cout<<endl;
    return 0;
}

void addpeople(void)
{
    int i;
    for(i=0; i<MAX; i++)
    {
        cout<<"Enter ID Number: ";
        cin>>p[i].ID;
        cin.ignore();
        
        cout<<"Enter Name: ";
        getline(cin, p[i].name);
        
        cout<<"Enter Height: ";
        cin>>p[i].height;
        cout<<endl;
    }
    cout<<"\n===========================================\n";
    cout<<"ID\tName\t\tHeight";
    cout<<"\n===========================================\n";
    for(i=0; i<MAX; i++)
    {
        cout<<p[i].ID<<"\t"<<p[i].name<<"\t\t"<<p[i].height<<endl;
    }
}

void updatepeople(void)
{
    int i, searchID;
    cout<<"Enter ID number: ";
    cin>>searchID;
    cout<<endl;
    
    for(i=0; i<MAX; i++)
    {
        if(searchID==p[i].ID)
        {
            cout<<"ID: "<<p[i].ID<<endl;
            cout<<"Name: "<<p[i].name<<endl;
            cout<<"Height: "<<p[i].height<<endl;
            
            cin.ignore();
            cout<<endl<<"Enter New Name: ";
            getline(cin, p[i].name);
           
            cout<<"Enter New Height: ";
            cin>>p[i].height;
        }
    }
    cout<<"\n===========================================\n";
    cout<<"ID\tName\t\tHeight";
    cout<<"\n===========================================\n";
    for(i=0; i<MAX; i++)
    {
        cout<<p[i].ID<<"\t"<<p[i].name<<"\t\t"<<p[i].height<<endl;
    }
}

void searchpeople(void)
{
    int i, searchID;
    cout<<"Enter ID number: ";
    cin>>searchID;
    cout<<endl;
    
    cout<<"\n===========================================\n";
    cout<<"ID\tName\t\tHeight";
    cout<<"\n===========================================\n";
    for(i=0; i<MAX; i++)
    {
        if(searchID==p[i].ID)
        {
            cout<<p[i].ID<<"\t"<<p[i].name<<"\t\t"<<p[i].height<<endl;
        }
    }
}

void deletepeople(void)
{
    int i, searchID;
    cout<<"Enter ID number: ";
    cin>>searchID;
    cout<<endl;
    
    for(i=0; i<MAX; i++)
    {
        if(searchID==p[i].ID)
        {
            p[i].ID = 0;
            p[i].name = " ";
            p[i].height = 0;
        }
    }
    cout<<"\n===========================================\n";
    cout<<"ID\tName\t\tHeight";
    cout<<"\n===========================================\n";
    for(i=0; i<MAX; i++)
    {
        if(p[i].ID!= 0 && p[i].name!= " " && p[i].height!= 0)
        {
            cout<<p[i].ID<<"\t"<<p[i].name<<"\t\t"<<p[i].height<<endl;
        }
    }
}

