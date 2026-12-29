#include <iostream> 
#include <cstdlib>
#include<initializer_list>
using namespace std;

template < typename T>
class Array
{
	T* data;
	int capacity;
	bool isValidIndex(int index) const
	{
		return (index >= 0 && index < capacity);
	}

public:
	Array()
	{
		data = nullptr;
		capacity = 0;
	}
	Array <T>& operator = (const Array<T> & ref)
	{
		if (this == &ref)
		{
			return *this;
		}
		this->~Array();
		if (!ref.capacity)
		{
			return *this;
		}
		capacity = ref.capacity;
		data = new T[capacity];
		for (int i = 0; i < capacity; i++)
		{
			data[i] = ref.data[i];
		}
		return *this;
	}
	Array(const Array <T>& ref)
	{
		if (!ref.capacity)
		{
			data = nullptr;
			capacity = 0;
			return;
		}
		capacity = ref.capacity;
		data = new T[capacity];
		for (int i = 0; i < capacity; i++)
		{
			data[i] = ref.data[i];
		}
	}
	Array(Array <T>&& ref)
	{
		if (!ref.capacity)
		{
			data = nullptr;
			capacity = 0;
			return;
		}
		capacity = ref.capacity;
		data = ref.data;
		ref.capacity = 0;
		ref.data = nullptr;
	}
	Array <T>& operator = (Array<T>&& ref)
	{
		if (this == &ref)
		{
			return *this;
		}
		this->~Array();
		if (!ref.capacity)
		{
			return *this;
		}
		capacity = ref.capacity;
		data = ref.data;
		ref.capacity = 0;
		ref.data = nullptr;
		return *this;
	}
	~Array()
	{
		delete[] data;
		data = nullptr;
		capacity = 0;
	}
	const T& operator [] (int index) const
	{
		if(isValidIndex(index))
		{
			return data[index];
		}
		exit(1);
	}
	T& operator [] (int index)
	{
		if (isValidIndex(index))
		{
			return data[index];
		}
		exit(1);
	}
	void reSize(int newCapacity)
	{
		if (newCapacity <= 0)
		{
			this->~Array();
			return;
		}
		T* newData = new T[newCapacity];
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
			newData[i] = T();
		}
		this->~Array();
		data = newData;
		capacity = newCapacity;
	}
	int getSize() const
	{
		return capacity;
	}
	Array(initializer_list<T> list )
	{
		int cap = list.size();
		if (cap <= 0)
		{
			capacity = 0;
			data = nullptr;
		}
		else
		{
			capacity = cap;
			data = new T[capacity];
			const T* p = list.begin();
			int i = 0;
			while (p != list.end())
			{
				data[i] = *p;
				p = p + 1;
				i++;
			}
			//		else
			//		{
			//			capacity = cap;
			//			data = new T[capacity];
			//			const T* p = list.begin();
			//			for (int i = 0; i < capacity; i++)
			//			{
			//				data[i] = list[p];
			//				p = p + 1;
			//			}
			//}
		}
	}
};

int main()
{
	cout << "\n 2D Array using initializer list \n ";
	Array < Array<int>> b = { { 1,2,3 },{ 4,5,6 } };
	for (int i = 0;i < b.getSize();i++)
	{
		for (int j = 0;j < b[i].getSize();j++)
		{
			cout << b[i][j] << "\t";
		}
		cout << "\n";
	}
	cout << "\n 3D Array using initializer list \n ";
	Array <Array < Array<int>>> a = { { { 1,2,3 },{ 4,5,6 } },{ { 7,8,9 } ,{ 10,11,12 } } };
	for (int i = 0 ;i < a.getSize() ; i++)
	{
		for (int j = 0;j < a[i].getSize();j++)
		{
			for (int k = 0; k < a[i][j].getSize(); k++)
			{
				cout << a[i][j][k] << "\t";
			}
			cout << "\n";
		}
	}
	cout << "\n 3D Array using reSize Method \n ";
	Array <Array < Array<int>>> c;
	c.reSize(2);
	int val = 1;
	for (int i = 0;i <2;i++)
	{
		c[i].reSize(3);
	}
	for (int i = 0;i < c.getSize();i++)
	{
		for (int j = 0;j < c[i].getSize();j++)
		{
			c[i][j].reSize(4);
		}
	}
	for (int i = 0;i < c.getSize(); i++)
	{
		for (int j = 0;j < c[i].getSize();j++)
		{
			for (int k = 0; k < c[i][j].getSize(); k++)
			{
				c[i][j][k]=val;
				val++;
			}
		}
	}
	for (int i = 0;i < c.getSize(); i++)
	{
		for (int j = 0;j < c[i].getSize();j++)
		{
			for (int k = 0; k < c[i][j].getSize(); k++)
			{
				cout << c[i][j][k] << "\t";
			}
			cout << "\n";
		}
		cout << "\n";
	}
	return 0;
}
