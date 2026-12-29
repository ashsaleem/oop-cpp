#ifndef ACCOUNT_H
#define ACCOUNT_H
#include<iostream>
using namespace std;

class Account
{
	double balance=0.0;
public:
	Account(double b);
	bool credit(double add);
	bool debit(double sub);
	double getBalance()const;
	//void setBalance();
};

#endif
