#ifndef MATHFUNC_H
#define MATHFUNC_H
#include"StringFunc.h"

class CMath
{
public:
	static float calcPower(int, int);
	static int calcGCD(int, int);
	static String toString(long long int);
	static long long int toInteger(String);
};
#endif
