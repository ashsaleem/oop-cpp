
#include <iostream>
using namespace std;

#include "Measurement.h"

String Measurement::unitToString(MeasuringUnits u)
{
    switch (u)
    {
    case MM:
        return String("mm");
    case CM:
        return String("cm");
    case I:
        return String("in");
    case M:
        return String("m");
    case KM:
        return String("km");
    case MG:
        return String("mg");
    case G:
        return String("g");
    case KG:
        return String("kg");
    };
    return String();
}

Measurement::Measurement(double v, MeasuringUnits u) : value(v), unit(u)
{
}

Measurement Measurement::operator + (const Measurement& o) const
{
    if (unit != o.unit)
    {
        cout << "unit mismatch"; exit(0);
    }
    return Measurement(value + o.value, unit);
}

bool Measurement:: operator < (const Measurement& o) const
{
    if (unit != o.unit)
    {
        cout << "unit mismatch"; exit(0);
    }
    return value < o.value;
}

double Measurement::getValue() const
{
    return value;
}

MeasuringUnits Measurement::getUnit() const
{
    return unit;
}

String Measurement::toString() const
{
    String ss;
    ss = value;
    ss += " ";
    ss += unitToString(unit);
    return ss;
}

void Measurement::print() const
{
    cout << toString();
}
