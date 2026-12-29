#include<iostream>
#include"PortableDevice.h"
using namespace std;
PortableDevice::PortableDevice(double p, String m, String br, int b):Device(p,m,br),battery(b) 
{}
void PortableDevice::setBattery(int b)
{
    battery = b;
}
void PortableDevice::charge(int amount)
{
    battery += amount;
    if (battery > 100) battery = 100;
}
int PortableDevice::getBattery() const
{
    return battery;
}
void PortableDevice::print() const
{
    Device::print();
    cout << " | battery " << battery << "% | ";
}
