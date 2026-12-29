#include "Laptop.h"
#include"PortableDevice.h"

Laptop::Laptop(const String& b, const String& m, double p, int ram):PortableDevice(p, m, b, 50), ramGB(ram)
{}
void Laptop::charge(int amount)
{
    //battery += amount;
    setBattery(getBattery() + amount);
    if (getBattery() > 95)
        setBattery(95);        // battery-health limit
}
void Laptop::use(int hours)
{
    //battery -= hours * 10;
     setBattery(getBattery() - hours * 10);
    if (getBattery() < 0) setBattery(0);
}
void Laptop::print() const
{
    cout << "[Laptop]"; 
    PortableDevice::print();
    cout<< ramGB << "GB RAM\n";
}
