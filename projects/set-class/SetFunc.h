#ifndef SetFunc
#define SetFunc
#include"ArrayADP.h"


class Set
{
	Array data;
	int noe;
public:
	Set(int s = 0);
	void CreateSet(int N);
	bool addElement(int element);
	bool removeElement(int element);
	bool searchElement(int element);
	int searchElementPosition(int element);
	bool isEmputy(int element);
	bool isFull();
	void displaySet();
	Set calcIntersection(Set& other);
	Set calcUnion(Set& other);
	Set calcDifference(Set& other);
	bool isSubSet(Set& other);
	void displayCrossProduct(Set& other);
	void resize(int newCapacity);
	void creatClone(Set& target);
	void deallocateSet();
	bool isMember(int element);

};
#endif
