#include <iostream>
#include"smartThermostate.h"
using namespace std;

int main()
{
	cout << " Test Case 1 : Create one thermostat object in default status and display its status." << endl;
	Thermostate a;
	a.displayStatus();
	cout << endl;

	cout << " Test Case 2 : Create a second thermostat passing only a starting temperature in the constructor." << endl;
	
	Thermostate b(10.0); 
	b.displayStatus();
	cout << endl;

	cout << " Test Case 3 : Try setTargetTempC() with a value outside 10~32 °C and confirm it is rejected" << endl;
	
	cout << b.setTargetTempC(33) << endl;
	b.displayStatus();
	cout << endl;

	cout << " Test Case 4 : Call setTargetTempF() with a valid Fahrenheit value and confirm it updates the Celsius target correctly." << endl;

	cout << b.setTargetTempF(70) << endl;
	b.displayStatus();
	cout << endl;
	
	cout << " Test Case 5 : Set mode to Heat, call simulateStep() repeatedly in a loop and print displayStatus() after each call until currentTempC reaches targetTempC." << endl;

	b.setMode("Heat");
	do 
	{
		b.simulateStep();
		b.displayStatus();

	} while (b.getCurrentTempC() < b.getTargetTempC());
	cout << endl;
	
	cout << " Test Case 6 : Set mode to Off and call simulateStep() again. Confirm currentTempC does not change" << endl;

	b.setTargetTempC(30);
	cout << b.getCurrentTempC()<<endl;
	b.setMode("Off");
	b.simulateStep();
	cout << b.getCurrentTempC();
	cout << endl;

	return 0;
}
