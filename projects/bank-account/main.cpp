#include<iostream>
using namespace std;
#include"Account.h"
#include"SavingAccount.h"
#include"CheckingAccount.h"

int main()
{
	// Test case for Account constructor
	
	Account a(0.0);
	Account b(-1);
	Account c(500);

	// Testing Updation of balance

	c.credit(40);
	c.credit(0);
	c.credit(-40);

	// Testing Debit Function 

	c.debit(40);
	c.debit(0);
	c.debit(-40);
	c.debit(990);

	// Testing getBalance

	cout <<"Test for getBalance : "<< c.getBalance() << endl;

	// Test case for SavingAccount constructor

	SavingAccount d(0.0, 0.5);
	SavingAccount e(-1, -0.5);
	SavingAccount f(500, 0.5);
	SavingAccount g(500, 100);
	SavingAccount h(500, 600);
	
	// Test case for calculateInterest

	cout << "Interest for d : " << d.calculateInterest() << endl;
	cout << "Interest for e : " << e.calculateInterest() << endl;
	cout << "Interest for f : " << f.calculateInterest() << endl;
	cout << "Interest for g : " << g.calculateInterest() << endl;
	cout << "Interest for h : " << h.calculateInterest() << endl;

	// Test case for Checking Account Constructor

	CheckingAccount i(500, 10);
	i.credit(100);
	i.debit(100);
	cout << "Checking balance (expected 480): " << i.getBalance() << endl;


}
