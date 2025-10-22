#include<iostream>
using namespace std;

void function(int x)
{
    if (x>0)
    function(--x);
    cout<<x<<", ";
}

int main()
{
    function(5);
    return 0;
}
