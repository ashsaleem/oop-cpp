#include"ArrayADP.h"
#include <cstdlib>

bool Array::isValidIndex(int index)
{
	return (index >= 0 && index < capacity);
}
Array::Array(int cap)
{
	if (cap <= 0)
	{
		capacity = 0;
		data = nullptr;
	}
	else
	{
		capacity = cap;
		data = new int[capacity];

	}
}
Array::~Array()
{
	delete[] data;
	data = nullptr;
	capacity = 0;
}
Array::Array(const Array& ref)
{
	if (!ref.capacity)
	{
		data = nullptr;
		capacity = 0;
		return;
	}
	capacity = ref.capacity;
	data = new int[capacity];
	for (int i = 0; i < capacity; i++)
	{
		data[i] = ref.data[i];
	}

}
int& Array::getSet(int index)
{
	if (isValidIndex(index))
	{
		return data[index];
	}
	else
	{
		exit(1);
	}
}
int Array::getCapacity()
{
	return capacity;
}
void Array::resize(int newCapacity)
{
	if (newCapacity <= 0)
	{
		//this->~Array();
		delete[] data;
		data = nullptr;
		capacity = 0;
		return;
	}
	int* newData = new int[newCapacity];
	int limit;
	if (newCapacity < capacity)
	{
		limit = newCapacity;
	}
	else
	{
		limit = capacity;
	}

	for (int i = 0;i < limit; i++)
	{
		newData[i] = data[i];
	}
	for (int i = limit; i < newCapacity; i++)
	{
		newData[i] = 0;
	}
	//this->~Array();
	delete[] data;
	data = newData;
	capacity = newCapacity;
}
