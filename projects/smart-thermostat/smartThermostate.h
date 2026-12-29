#ifndef smartThermostate_H
#define smartThermostate_H
#include<iostream>
using namespace std;
class Thermostate
{
	double currentTempC;
	double targetTempC;
	char mode[5];
public:
	//Thermostate();
	//Thermostate(double, const char*);

	Thermostate(double startTempC = 22.0, const char* startMode = "Off");
	void displayStatus();
	double getCurrentTempC();
	double getCurrentTempF();
	double getTargetTempC();
	bool setMode(const char* newMode);
	bool setTargetTempC(double tempC);
	bool setTargetTempF(double tempF);
	void simulateStep();

};
#endif
