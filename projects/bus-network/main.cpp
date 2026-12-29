#include"Driver.h"
#include"Bus.h"
#include"BusCompany.h"
#include<iostream>
using namespace std;

int main()
{
	BusCompany company("City Transport", 5, 5);
	company.addBus("LHR-101", 40);
	company.addBus("LHR-202", 30);
	int ali = company.addDriver("Ali");
	int sara = company.addDriver("Sara");
	company.assignDriver("LHR-101", ali);
	company.assignDriver("LHR-202", sara);
	company.displayCompany();

	cout << endl << "After removing LHR-101 and driver Sara:" << endl;
	company.removeBus("LHR-101");
	company.removeDriver(sara);
	company.displayCompany();
	return 0;
}
