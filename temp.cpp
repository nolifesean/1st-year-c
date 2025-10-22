#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    int I;
    char* b;
    ifstream i;
    i.open("find.txt", ios::binary);
    i.seekg(0, ios::end);
    I = i.tellg();
    i.seekg(0, ios::beg);
    b = new char [I];
    i.read(b, I);
    i.close();
    cout.write(b, I);
    delete[] b;
    return 0;
}
