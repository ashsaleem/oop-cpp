#include"StringFunc.h"
#include "MathFunc.h"
#include<iostream>
using namespace std;

float CMath::calcPower(int base, int exponent)
{
	if (exponent == 0)
	{
		return 1;
	}

	float result = 1;

	if (exponent > 0)
	{
		for (int i = 0; i < exponent; i++)
		{
			result *= base;
		}
	}

	else if (exponent < 0)
	{
		for (int i = 0; i < -exponent; i++)
		{
			result *= base;
		}
		return (1 / result);
	}
	return result;
}

int CMath::calcGCD(int a, int b)
{
	if (a == 0 && b == 0)
	{
		return -1;
	}
	if (a < 0)a = -a;
	if (b < 0)b = -b;
	int gcd = 1;
	for (int i = 1; i <= a && i <= b; i++)
	{
		if ((a % i) == 0 && b % i == 0)
		{
			gcd = i;
		}
	}
	return gcd;
}

String CMath::toString(long long int num)
{
	String s;
	s.setNumber(num);
	return s;

}

long long int CMath::toInteger(String str)
{
	long long int result = 0;
	bool negative = false;
	int i = 0;

	if (str.at(0) == '-')
	{
		negative = true;
		i = 1;
	}
	for (; i < str.getLength();i++)
	{
		result = result * 10 + (str.at(i) - '0');
	}
	return negative ? -result : result;
}
