#include"Account.h"
#include"CheckingAccount.h"
#include<iostream>
using namespace std;

CheckingAccount::CheckingAccount(double b, double f) :Account(b)
{
	if (f >= 0.0)
	{
		fee = f;
		cout << "Fee updated." << endl;
	}
	else
	{
		cout << "Entered Fee is negative. " << endl;
	}
	cout << "Fee charged per transaction : " << fee << endl;
}

void CheckingAccount::credit(double add)
{
	if (add >= 0.0 && getBalance() + add >= fee)
	{
		if (Account::credit(add))
		{
			if (Account::debit(fee))
			{
				cout << "Your Transaction Is Succesfull." << endl;
			}
		}
	}
	else
	{
		cout << "Your Balance is less then Transactional fee or your Credit Amount is negative ,So transaction is not successfull." << endl;
	}

}

void CheckingAccount::debit(double sub)
{
	if (sub >= 0.0 && (getBalance() - sub) >= fee)
	{
		if (Account::debit(sub))
		{
			if (Account::debit(fee))
			{
				cout << "Your Transaction Is Succesfull." << endl;
			}
		}
		else
		{
			cout << "Your Transaction Is not Successfull." << endl;
		}
	}
	else
	{
		cout << "Your Balance Is less then the fee or your debit amount is negative ,So transaction is not successfull. " << endl;
	}
}
