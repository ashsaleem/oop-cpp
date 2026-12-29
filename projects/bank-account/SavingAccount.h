#ifndef SAVINGACCOUNT_H
#define SAVINGACCOUNT_H
#include"Account.h"
#include<iostream>
using namespace std;

class SavingAccount :public Account
{
	double interestRate=0.0;
public:
	SavingAccount(double b, double r);
	double calculateInterest()const;
};
#endif
