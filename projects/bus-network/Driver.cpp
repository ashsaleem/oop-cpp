#include"Driver.h"
#include"Bus.h"
#include<iostream>
#include"StringOperatorOverloading.h"
using namespace std;

Driver::Driver(const int& drId, const String & nm):id(drId), name(nm),busAssigned(nullptr)
{
}

Bus Driver::getAssignedBus()
{
	return *busAssigned;
}

void Driver::assignBus(Bus * status)
{
	busAssigned = status;
}

void Driver::unAssignBus()
{
	busAssigned = nullptr;
}

int Driver::getDriverID()
{
	return id;
}

String Driver::getDriverName()
{
	return name;
}

void Driver::display()
{
	cout <<"id :"<< id << endl;
	cout <<"name:" <<name << endl;
	if (busAssigned != nullptr)
	{
		cout << "Status: "<<busAssigned->getRegistrationNumber() << endl;
	}
	else
	{
		cout << "Status: Not Assigned"<<endl;
	}

}

bool Driver::hasBus(Bus* b)
{
	return busAssigned == b;
}
