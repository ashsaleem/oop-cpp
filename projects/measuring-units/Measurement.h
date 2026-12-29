#ifndef MEASUREMENT_H
#define MEASUREMENT_H
#include "String.h"

enum MeasuringUnits { MM, CM, I, M, KM, MG, G, KG };

class Measurement
{
    double value;
    MeasuringUnits unit;
protected:
    static String unitToString(MeasuringUnits);
public:
    Measurement(double v, MeasuringUnits u);
    Measurement operator + (const Measurement& o) const;
    bool operator < (const Measurement& o) const;
    double getValue() const;
    MeasuringUnits getUnit() const;
    String toString() const;
    void print() const;
};

#endif
