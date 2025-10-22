#include<iostream>
using namespace std;

int main() {
    int x, i;
    int numeric[6];
    numeric[0]=6;
    
    for(x=1; x<=2; x++)
    {
    	for(i=1; i<=2; i++)
    	{
    		numeric[i]=x+i*2;
    		cout<<numeric[x]<<" ";
		}
	}
    
    return 0;
}

