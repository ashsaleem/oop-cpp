#ifndef MATH_H
#define MATH_H
#include"String.h"

class String;
class CMath
{
public:
	static float calcPower(int, int);
	static int calcGCD(int, int);
	static String toString(long long int);
	static long long int toInteger(String);
};
#endif
