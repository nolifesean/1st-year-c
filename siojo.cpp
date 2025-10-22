#include<iostream>
#include<string.h>

using namespace std;

int main(){
    char in[100], out[11]="XCOMPUTERS" ;
    cout << "Enter price: ";
        cin >> in;
    int end = strlen(in) ;
    for(int i=0 ; i<end ; i++){
        if(in[i]=='0'){
            cout << out[0];
        }
        else if(in[i]=='1'){
            cout << out[1];
        }
        else if(in[i]=='2'){
            cout << out[2];
        }
        else if(in[i]=='3'){
            cout << out[3];
        }
        else if(in[i]=='4'){
            cout << out[4];
        }
        else if(in[i]=='5'){
            cout << out[5];
        }
        else if(in[i]=='6'){
            cout << out[6];
        }
        else if(in[i]=='7'){
            cout << out[7];
        }
        else if(in[i]=='8'){
            cout << out[8];
        }
        else if(in[i]=='9'){
            cout << out[9];
        }
        else if(in[i]=='.'){
            cout << ".";
        }
    }
return 0 ;
}
