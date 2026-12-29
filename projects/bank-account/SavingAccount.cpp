#include"Account.h"
#include"SavingAccount.h"
#include<iostream>
using namespace std;

SavingAccount::SavingAccount(double b, double r) :Account(b)
{
	if (r >= 0 && r <= 100)
	{
		interestRate = r;
		cout << "Interest Rate updated" << endl;
	}
	else
	{
		cout << "Entered rate is not within range" << endl;
	}
	cout << "Interest Rate is : " << interestRate << endl;
}

double SavingAccount::calculateInterest()const
{
	return (interestRate * getBalance())/100;
}
