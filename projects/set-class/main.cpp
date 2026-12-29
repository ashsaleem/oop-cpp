#include<iostream>
#include"SetFunc.h"
using namespace std;

int main()
{
	Set a, b;
	for (int i = 1; i <= 5; i++)
	{
		a.addElement(i);
	}
	b.addElement(4);
	b.addElement(5);
	b.addElement(6);
	cout << "A: "; a.displaySet();
	cout << endl << "B: "; b.displaySet();
	cout << endl << "Union: "; a.calcUnion(b).displaySet();
	cout << endl << "Intersection: "; a.calcIntersection(b).displaySet();
	cout << endl << "A - B: "; a.calcDifference(b).displaySet();
	cout << endl << "Is B a subset of A? " << b.isSubSet(a) << endl;
	return 0;
}
