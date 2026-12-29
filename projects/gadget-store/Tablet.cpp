#include "Tablet.h"
#include"PortableDevice.h"
Tablet::Tablet(const String& b, const String& m, double p, double inches):PortableDevice(p, m, b, 0),  screenInches(inches)
{}
void Tablet::use(int hours)
{
    //battery -= hours * 8;
    setBattery(getBattery() - hours * 8);
    //if (battery < 0) battery = 0;
    if (getBattery() < 0) setBattery(0);
}
void Tablet::discount(double percent)
{
    if (percent > 30)
        percent = 30;  // tablets: max 30% discount
    //price -= price * percent / 100.0;
    setPrice(getPrice() - getPrice() * percent / 100.0);
}
void Tablet::print() const
{
    cout << "[Tablet] ";
    PortableDevice::print();
    cout << screenInches << "\" screen\n";
}
