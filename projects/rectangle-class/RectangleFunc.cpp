#include"RectangleFunc.h"

double Rectangle::perimeter()
{
	return 2*(length + width);
}
double Rectangle::area()
{
	return length * width;
}
void Rectangle::setLength(double l)
{
	if (l > 0)
	{
		length = l;
	}

}
double Rectangle::getLength()
{
	return length;

}
void Rectangle::setWidth(double w)
{
	if (w > 0)
	{
		width = w;
	}

}
double Rectangle::getWidth()
{
	return width;

}
bool Rectangle::isSquare()
{
	if (length == width)
	{
		return true;
	}
	return false;
}
