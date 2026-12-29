#include<iostream>
#include<initializer_list>
#include<string>
#include<cstdlib>
using namespace std;
bool descending(const string& a , const string& b)
{
	return a > b;
}
bool descending(const int & a, const int & b)
{
	return a > b;
}
bool mySpecialCompare(const string & a, const string & b)
{
	return a[0] < b[0];
}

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

	Array(initializer_list<T> list = {})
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
			const T * p = list.begin();
			int i = 0;
			while(p!=list.end())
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

	~Array()
	{
		delete[] data;
		data = nullptr;
		capacity = 0;
	}

	const T& operator [] (int index) const
	{
		if (isValidIndex(index))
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

	int getCapacity() const
	{
		return capacity;
	}

	void resize(int newCapacity)
	{
		if (newCapacity <= 0)
		{
			//this->~Array();
			delete[] data;
			data = nullptr;
			capacity = 0;
			return;
		}
		T * newData = new T[newCapacity];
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

	Array <T>& operator = (const Array<T>& ref)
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

	Array (const Array <T> & ref)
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

	Array( Array <T> && ref)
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

	void display()
	{
		for (int i = 0; i < capacity; i++)
		{
			cout << data[i] << "\t";
		}
	}

};

template < typename T>
class SortedArray: public Array<T>
{
public:
	SortedArray(initializer_list<T> list = {} ):Array<T>(list)
	{
		// Insertion sort, smallest first
		for (int i = 1; i < this->getCapacity(); i++)
		{
			T value = (*this)[i];
			int j = i - 1;
			while (j >= 0 && value < (*this)[j])
			{
				(*this)[j + 1] = (*this)[j];
				j--;
			}
			(*this)[j + 1] = value;
		}
	}

};

int main()
{
	SortedArray<int> sa = { 1,20,3,14,5 };
	sa.display();
	cout << endl;
	SortedArray<string> names = { "C++", "Array", "Template", "Class" };
	names.display();
	cout << endl;
	return 0;
}
