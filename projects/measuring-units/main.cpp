#include"Measurement.h"
#include<iostream>
using namespace std;

int main()
{
	Measurement a(2.5, CM);
	Measurement b(4, CM);
	a.print();
	cout << " + ";
	b.print();
	cout << " = ";
	(a + b).print();
	cout << endl << "2.5 cm < 4 cm: " << (a < b) << endl;
	return 0;
}
