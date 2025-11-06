#include<iostream>
using namespace std;
class Bank
{
	public:
		   static float balance;
		   int wa,da;
		   void withdraw(Bank &b)
		   {
		   	if(balance<=0){
		   		cout<<"negative balance";
			   }
			   else{
			   
		   	cout<<"enter amount to be withdrawn"<<endl;
		   	cin>>wa;
		   	balance=balance-wa;
		   	cout<<"the balance is"<<balance;
		   }
	}
		   void deposit(Bank &b)
		   {
		   	cout<<"enter amount to be deposited"<<endl;
		   	cin>>da;
		   	balance=balance+da;
		   	cout<<"the balance is"<<balance;
		   }
		   };
float Bank::balance=0;
	
int main()
{
	Bank e1,e2;	
	e1.deposit(e1);
	e1.withdraw(e1);
    e1.deposit(e1);
	e2.withdraw(e2);
	e2.withdraw(e2);
	e2.deposit(e2);
}
