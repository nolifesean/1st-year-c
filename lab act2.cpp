#include <iostream>
using namespace std;

int main()
{
	int rows = 5;
	
	for (int j = rows; j >= 1; --j){
		for(int i = 1; i <= j; ++i){
			cout<<i<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
    
    

