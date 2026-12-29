#include<iostream>
#include"RectangleFunc.h"
using namespace std;
int main()
{
	Rectangle a;
	
	a.setLength(5);
	a.setWidth(5);
	cout << a.getLength() << endl;
	cout << a.getWidth() << endl;
	cout << a.perimeter() << endl;
	cout << a.area() << endl;
	cout << a.isSquare() << endl;

	a.setLength(-5);
	a.setWidth(-5);
	cout << a.getLength() << endl;
	cout << a.getWidth() << endl;
	cout << a.perimeter() << endl;
	cout << a.area() << endl;
	cout << a.isSquare() << endl;
}
