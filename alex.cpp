#include <iostream>
using namespace std;

void maxi(int x, int array[]);
void mini(int x, int array[]);
void odd (int x, int array[]);
void even(int x, int array[]);

int main(){
  int x, choice;
  
  cout<<"Enter your choice: "; cin>> choice;
  cout<<"Enter size: "; 
  cin>> x; int array[x]; cout<<endl;
  
  for(int a=0;a<5; a++)
   {
    cin>>array[a]; cout<<endl;
   }
  
  switch(choice)
  {
  case 1:
  	maxi(x, array);
   	break;
  case 2:
 	 mini(x, array);
  	 break;
  case 3:
  	even(x, array);
   	break;
  case 4:
  	odd(x, array);
  	break;
  case 5: 
   return 0;
  }
}
   
  
  
  
  
  //================
 void maxi(int x, int array[]) {
  //MAXIMUM VALUE 
  int big=array[0];
  for(int b=0;b<5; b++)
  {
   if(array[b]>big)
   {
    big=array[b];
   }
   }
   cout<<"\nThe largest value in the array is "<<big<<"."<<endl;
  
  }
  
 void mini(int x, int array[])
  {
  // MINIMUM VALUE
  int smol=array[0];
  for(int b=0;b<5; b++)
  {
   if(array[b]<smol)
   {
    smol=array[b];
   }
   }
  cout<<"The smallest value in the array is "<<smol<<"."<<endl;
  }
  
  void even(int x, int array[])
  {
  //EVEN
  int even=0;
  for(int d=0; d<5; d++)
  {
   if(array[d]%2==0)
   {
    even++;
   }
   }
   cout<<"\nThe even numbers are: "<<even;
   }
   
 void odd(int x, int array[])
  {
  //ODD
  int odd=0;
  for(int d=0; d<5; d++)
  {
   if(array[d]%3==0)
   {
    odd++;
   }
  cout<<"\nThe odd numbers are: "<<odd;
  }
  }
