#include"Device.h"

Device::Device(const double p,const String m ,const String br):price(p),model(m),brand(br)
{}
double Device::getPrice() const
{
    return price;
}
void Device::discount(double percent)
{
    price -= price * percent / 100.0;
}
void Device::print() const
{
    cout << brand << " " << model << " | $"
        << fixed << setprecision(2) << price;
}
void Device::setPrice(double p)
{
    price = p;
}
