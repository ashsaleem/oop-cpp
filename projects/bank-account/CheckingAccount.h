#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H
#include"Account.h"
#include<iostream>
using namespace std;

class CheckingAccount :public Account
{
	double fee=0.0;
public:
	CheckingAccount(double b, double f);

	void credit(double add);

	void debit(double sub);
};

#endif
