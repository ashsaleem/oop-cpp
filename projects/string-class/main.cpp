#include"StringOperatorOverloading.h"
#include<iostream>
using namespace std;

int main()
{
	String a("hello");
	String b = a + " world";
	cout << b << " (length " << b.getLength() << ")" << endl;
	b.replace("world", "C++");
	b.makeUpper();
	cout << b << endl;
	String c("  trim me  ");
	c.trim();
	cout << "[" << c << "]" << endl;
	cout << "a == hello: " << (a == "hello") << ", a < b: " << (a < b) << endl;
	String n;
	n = -2026LL;
	cout << "number: " << n << " -> " << static_cast<long long int>(n) + 1 << endl;
	String line("one,two,three");
	while (line)
	{
		cout << "token: " << line(",") << endl;
	}
	return 0;
}
