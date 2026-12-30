#include<iostream>
using namespace std;
int main()
{
  int choice;
  int balance = 200;
  cout<<"--<1> Check current Balance--"<<endl;
  cout<<"--<2> Withdrwal--"<<endl;
  cout<<"--<3> Deposite--"<<endl;
  cout<<"--<4> Mini statement--"<<endl;
  cout<<"\n";
  cout<<"Enter your choice : ";
  cin>>choice;
  switch(choice)
{
  case 1 : 
  cout<<"Current balance is : 200";
  break;
  case 2 :
  int amount;
  cout<<"Enter amount : ";
  cin>>amount;
  balance = balance - amount;
  cout<<"--Withdrwal done--"<<endl;
  cout<<"Current balance is : "<<balance;
  break;
  case 3 :
  cout<<"Enter amount : ";
  cin>>amount;
  balance = balance + amount;
  cout<<"--Deposite Done--"<<endl;
  cout<<"Current amount is : "<<balance;
  break;
  case 4 :
  cout<<"--Mini statement--"<<endl;
  cout<<" Deposite ---- +3000"<<endl;
  cout<<" Withdrwal --- -2700"<<endl;
  cout<<" Withdrwal --- -100"<<endl;
  break;

  default :
  cout<<"invaild choise ";
  break;

}
  return 0;

}
