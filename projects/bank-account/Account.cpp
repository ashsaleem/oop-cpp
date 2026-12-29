#include<iostream>
using namespace std;
#include"Account.h"


Account::Account(double b)
{
	if (b>= 0.0)
	{
		balance = b;
		cout << "Initial Balance is valid :";
	}
	else
	{
		cout <<"Initial balanace is invalid : ";
	}
	cout << balance<<endl;
}

bool Account::credit(double add)
{
	if (add >= 0.0)
	{
		balance = balance + add;
		cout << "Updated Balance is:" << balance << endl;
		return true;
	}
	else
	{
		cout << "Entered credit balance is negative. "<<endl;
		cout << "Updated Balance is:" << balance << endl;
		return false;
	}

	
}

bool Account::debit(double sub)
{
	if (sub < 0.0)
	{
		cout << "Entered Debit balance is negative." << endl;
		cout << "Updated balance is:" << balance << endl;
		return false;
	}
	else if (sub <= balance)
	{
		balance = balance - sub;
		cout << "Updated balance is:" << balance << endl;
		return true;
	}
	else
	{
		cout << "Debit Amount Exceeded Account Balance." << endl;
		cout << "Updated balance is:" << balance << endl;
		return false;
	}
	
}

double Account::getBalance()const
{
	return balance;
}
