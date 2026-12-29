#ifndef RectangleFunc_H
#define RectangleFunc_H

class Rectangle
{
	double length = 1;
	double width = 1;

public:
	double perimeter();
	double area();
	void setLength(double l);
	double getLength();
	void setWidth(double l);
	double getWidth();
	bool isSquare();
};

#endif
