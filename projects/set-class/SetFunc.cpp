#include<iostream>
#include"ArrayADP.h"
#include"SetFunc.h"
using namespace std;


Set::Set(int s)
{
	if (s < 0)
	{
		s = 0;
			
	}
	noe = 0;
	data.resize(s);
}

void Set::CreateSet(int N)
{
	if (N < 0)
	{
		N = 0;
	}
	noe = 0;
	data.resize(N);
}

bool Set::addElement(int element)
{
	if (isMember(element))
	{
		return false;
	}
	if (isFull())
	{
		data.resize(data.getCapacity() * 2 + 1);
	}
	data.getSet(noe) = element;
	noe++;
	return true;
}

bool Set::removeElement(int element)
{
	int pos;
	pos = searchElementPosition(element);
	if (pos >= 0)
	{
		data.getSet(pos) = data.getSet(noe - 1);
		noe = noe - 1;
		return true;
	}
	else
	{
		return false;
	}
}

bool Set::searchElement(int element)
{
	if (searchElementPosition(element) >= 0)
	{
		return true;
	}
	return false;
}

int Set::searchElementPosition(int element)
{
	for (int i = 0; i < noe; i++)
	{
		if (data.getSet(i) == element)
		{
			return i;
		}
	}
	return -1;		
}

bool Set::isEmputy(int element)
{
	return noe == 0;
}

bool Set::isFull()
{
	return noe == data.getCapacity();
}

void Set::displaySet()
{
	int i = 0;
	while (i != noe)
	{
		cout << data.getSet(i) << " ";
		i++;
	}
}

Set Set::calcIntersection(Set & other )
{
	Set inter;
	if (noe > other.noe)
	{
		inter.CreateSet(other.noe);
	}
	else
	{
		inter.CreateSet(noe);
	}
	for (int i = 0; i < noe; i++)
	{
		if (other.searchElement(data.getSet(i)))
		{
			inter.addElement(data.getSet(i));			
		}
	}
	return inter;
}

Set Set::calcUnion(Set& other)
{
	Set unionSet;
	for (int i = 0; i < other.noe; i++)
	{
		unionSet.addElement(other.data.getSet(i));
	}
	for (int i = 0; i < noe; i++)
	{		
		unionSet.addElement(data.getSet(i));
	}
	return unionSet;
}

Set Set::calcDifference(Set& other)
{
	Set setDiff;
	setDiff.CreateSet(noe);
	for (int i = 0; i < noe; i++)
	{
		if (!(other.searchElement(data.getSet(i))))
		{
			setDiff.addElement(data.getSet(i));
		}
	}
	return setDiff;
}

bool Set::isSubSet(Set& other)
{
	for (int i = 0; i < noe; i++)
	{
		if (!(other.searchElement(data.getSet(i))))
		{
			return false;
		}
	}
	return true;
}

void Set::displayCrossProduct(Set& other)
{
	for (int i = 0; i < noe; i++)
	{
		for (int j = 0; j < other.noe; j++)
		{
			cout << "( " << data.getSet(i) << " , " << other.data.getSet(j) << " )";
		}
	}
}

void Set::resize(int newCapacity)
{
	data.resize(newCapacity);
	if (noe > data.getCapacity())
	{
		noe = data.getCapacity();
	}
}

void Set::creatClone(Set& target)
{
	target.CreateSet(data.getCapacity());
	for (int i = 0; i < noe; i++)
	{
		target.addElement(data.getSet(i));
	}
}

void Set::deallocateSet()
{
	CreateSet(0);
}

bool Set::isMember(int element)
{
	return searchElement(element);
}
