#pragma once
#ifndef ArrayADP
#define ArrayADP

class Array
{
	int* data;
	int capacity;
	bool isValidIndex(int);
public:
	Array(int cap = 0);
	~Array();
	Array(const Array&);
	int& getSet(int index);
	int getCapacity();
	void resize(int newCapacity);
};
#endif
