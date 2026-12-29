#include<iostream>
#include"smartThermostate.h"
#include"String.h"
using namespace std;

//Thermostate::SmartThermostate()
//{
//	currentTempC = 22.0;
//	targetTempC = 22.0;
//	strcpy (mode , "Off");
//}
//
//Thermostate::SmartThermostate(double startTempC = 22.0, const char* startMode = "Off") {}
// it is build error because the compiler does not know now if n argument is given which function to call 
//sec function prototype can do the both things 


Thermostate::Thermostate( double startTempC , const char* startMode ) 
{
	
	currentTempC = startTempC;
	targetTempC = 22.0;
	if (cmpString(startMode, "Heat") || cmpString(startMode, "Cool") || cmpString(startMode, "Off"))
	{
		copyString(mode, startMode);
	}
	else 
		copyString(mode, "Off");
}

void Thermostate::displayStatus()
{
	cout << currentTempC << " is the current temperature " << endl;
	cout << targetTempC << " is the target temperature" << endl;
	cout << mode << " is the mode "<< endl;
}

double Thermostate::getCurrentTempC()
{
	return currentTempC;
}

double Thermostate::getCurrentTempF()
{
	return (currentTempC * 9.0/5.0) +32.0;
}

double Thermostate::getTargetTempC()
{
	return targetTempC;
}

bool Thermostate::setMode(const char* newMode)
{
	if (cmpString(newMode, "Heat") || cmpString(newMode , "Cool") || cmpString(newMode , "Off"))
	{
		copyString(mode, newMode);
		return true;
	}
	else
	{
		cout << "Invalid" << endl;
	}
	return false;
}

bool Thermostate::setTargetTempC(double tempC)
{
	if (tempC >= 10 && tempC <= 32)
	{
		targetTempC = tempC;
		return true;

	}
	return false;
}

bool Thermostate::setTargetTempF(double tempF)
{
	
	 double tempC = (tempF - 32.0) *5.0/9.0;
	 return setTargetTempC(tempC);

}
void Thermostate::simulateStep()
{
	if (cmpString(mode , "Heat") && currentTempC < targetTempC)
	{
		if (currentTempC + 1 <= targetTempC)
		{
			currentTempC = currentTempC + 1;

		}
		else
		{
			currentTempC = targetTempC;
		}
	}
	else if (cmpString(mode, "Cool") && currentTempC > targetTempC)
	{
		if (currentTempC - 1 >= targetTempC)
		{
			currentTempC = currentTempC - 1;

		}
		else
		{
			currentTempC = targetTempC;
		}
	}
}
