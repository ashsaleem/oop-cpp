#include<iostream>
using namespace std;
void createSet(int*& set, int N);
bool addElement(int*& set, int& noe, int& capacity, int element);
bool removeElement(int* set, int& noe, int capacity, int element);
bool searchElement(int* set, int noe, int element);
int searchElementPosition(int* set, int noe, int element);
bool isEmpty(int noe);
bool isFull(int noe, int capacity);
void displaySet(int* set, int noe);
int* calcIntersection(int* setA, int* setB, int setANoe, int setBNoe, int& newSetNoe, int& newSetCapacity);
int* calcUnion(int* setA, int* setB, int setANoe, int setBNoe, int& newSetNoe, int& newSetCapacity);
int* calcDifference(int* setA, int* setB, int setANoe, int setBNoe, int& newSetNoe, int& newSetCapacity);
bool isSubset(int* setA, int* setB, int setANoe, int setBNoe);
void displayCrossProduct(int* setA, int* setB, int setANoe, int setBNoe);
void reSize(int*& set, int& noeA, int& capacity, int newCapacity);
void creatClone(int* sourceSet, int sourceNoe, int sourceCapacity, int*& targetSet, int& targetNoe, int& targetCapacity);
void deallocateSet(int*& set);

void createSet(int*& set, int N)
{
	set = new int[N];

}

bool addElement(int*& set, int& noe, int & capacity, int element)
{
	for (int i = 0; i < noe; i++)
	{
		if ((set)[i] == element)
		{
			return false;
		}
	}
	if (capacity == noe)
	{
		reSize(set, noe, capacity, (capacity) * 2+1);
	}
	set[noe] = element;
	noe = noe + 1;
	return true;
}

bool removeElement(int* set, int & noe, int capacity, int element)
{
	if (searchElement(set , noe , element))
	{
		set[(searchElementPosition(set, noe, element))] = set[((noe - 1))];
		noe--;
		return true;
	}
	return false;

}

bool searchElement(int* set, int noe, int element)
{
	for (int i = 0; i < noe; i++)
	{
		if (set[i] == element)
		{
			return true;
		}
	}
	return false;
}

int searchElementPosition(int* set, int noe, int element)
{
	for (int i = 0; i < noe; i++)
	{
		if (set[i] == element)
		{
			return i;
		}
	}
	return -1;
}

bool isEmpty(int noe)
{
	if (noe == 0)
	{
		return true;
	}
	return false;
}

bool isFull(int noe, int capacity)
{
	if (noe == capacity)
	{
		return true;
	}
	return false;
}

void displaySet(int* set, int noe)
{
	cout << "{ ";
	for (int i = 0; i < noe; i++)
	{
		cout << set[i];
		if (!(i == noe - 1))
		{
			cout << " , ";
		}
	}
	cout << " }" << endl;
}

int* calcIntersection(int* setA, int* setB, int setANoe, int setBNoe, int& newSetNoe, int& newSetCapacity)
{
	int* newSet = nullptr;
	createSet(newSet, setANoe);
	newSetCapacity = setANoe;
	newSetNoe = 0;
	for (int i = 0; i < setANoe; i++)
	{

		if (searchElement(setB, setBNoe, setA[i]))
		{
			addElement(newSet, newSetNoe, newSetCapacity, setA[i]);
		}
	}
	return newSet;
}

int* calcUnion(int* setA, int* setB, int setANoe, int setBNoe, int & newSetNoe, int & newSetCapacity)
{
	int* newSet = nullptr;
	createSet(newSet, setANoe+setBNoe);
	newSetCapacity = setANoe + setBNoe;
	newSetNoe = 0;
	for (int i = 0; i < setANoe; i++)
	{
		addElement(newSet, newSetNoe, newSetCapacity, setA[i]);	
	}
	for (int i = 0; i < setBNoe; i++)
	{
		addElement(newSet, newSetNoe, newSetCapacity, setB[i]);
	}

	return newSet;
}

int* calcDifference(int* setA, int* setB, int setANoe, int setBNoe, int & newSetNoe, int & newSetCapacity)
{
	int* newSet = nullptr;
	createSet(newSet, setANoe);
	newSetCapacity = setANoe;
	newSetNoe = 0;
	for (int i = 0; i < setANoe; i++)
	{
		if (!(searchElement(setB, setBNoe, setA[i])))
		{
			addElement(newSet, newSetNoe, newSetCapacity, setA[i]);
		}
	}
	return newSet;

}

bool isSubset(int* setA, int* setB, int setANoe, int setBNoe)
{

	for (int i = 0; i < setANoe; i++)
	{

		if (!(searchElement(setB, setBNoe, setA[i])))
		{
			return false;
		}
	}
	return true;
}

void displayCrossProduct(int* setA, int* setB, int setANoe, int setBNoe)
{
	for (int i = 0; i < setANoe; i++)
	{
		for (int j = 0; j < setBNoe; j++)
		{
			cout << " { " << setA[i] << "}" << " { " << setB[j] << " } ";
		}
	}
}

void reSize(int*& set, int& noeA, int& capacity, int newCapacity) {
	int* temp = nullptr;
	createSet(temp, newCapacity);
	for (int i = 0; i < noeA; i++)
	{
		temp[i] = set[i];
	}
	deallocateSet(set);
	set = temp;
	capacity = newCapacity;
}

void creatClone(int* sourceSet, int sourceNoe, int sourceCapacity, int*& targetSet, int & targetNoe, int & targetCapacity)
{
	targetCapacity = sourceCapacity;
	targetNoe = 0;
	createSet(targetSet, targetCapacity);
	for (int i = 0; i < sourceNoe;i++)
	{
		addElement(targetSet, targetNoe, targetCapacity, sourceSet[i]);
	}

}

void deallocateSet(int*& set)
{
	delete[]  set;
	set = nullptr;
}

int main() {
	int N = 5;
	int* set;
	createSet(set, N);
	int noe = 0;
	addElement(set, noe, N, 3);

	removeElement(set, noe, N, 3);

	searchElement(set, noe, 4);

	searchElementPosition(set, noe, 4);

	isEmpty(noe);

	displaySet(set, noe);

	int setA[5] = { 1, 2, 3, 4,5 };
	int setB[5] = { 1, 3, 4, 7, 8 };
	int newSetNoe = 0;
	int newSetCapacity = 0;
	int* intersectionSet = nullptr;
	intersectionSet = calcIntersection(setA, setB, 5, 5, newSetNoe, newSetCapacity);
	displaySet(intersectionSet, newSetNoe);
	int* UnionSet = nullptr;
	UnionSet = calcUnion(setA, setB, 5, 5, newSetNoe, newSetCapacity);
	displaySet(UnionSet, newSetNoe);
	int* differenceSet = nullptr;
	differenceSet = calcDifference(setA, setB, 5, 5, newSetNoe, newSetCapacity);
	displaySet(differenceSet, newSetNoe);
	cout << isSubset(setA, setB, 5, 5) << endl;
	displayCrossProduct(setA, setB, 5, 5);
	deallocateSet(intersectionSet);
	deallocateSet(UnionSet);
	deallocateSet(differenceSet);
	deallocateSet(set);
	return 0;
}
