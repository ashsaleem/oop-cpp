#include"String.h"
#include<iostream>
#include <cstdlib>
using namespace std;

String::String()
{
	data = nullptr;
	size = 0;
}

String::String(const char c)
{
	size = 2;
	data = new char[2];
	data[0] = c;
	data[1] = '\0';
}

String::String(const char* str)
{
	if (str == nullptr)
	{
		data = nullptr;
		size = 0;
		return;
	}
	size = getStringLength(str) + 1;
	data = new char[size];
	for (int i = 0; i < size; i++)
	{
		data[i] = str[i];
	}
}

String::String(const String& other)
{
	if (other.size < 0 || other.data == nullptr)
	{
		size = 0;
		data = nullptr;
	}
	else
	{
		size = other.size;
		data = new char[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = other.data[i];
		}
	}
}

String::~String()
{
	delete[] data;
	data = nullptr;
	size = 0;
}

void String::input()
{
	if (isEmpty())
	{
		reSize(1);
	}
	int count = 0;
	char ch;
	while ((cin.get(ch)) && ch != '\n')
	{
		data[count] = ch;
		count++;
		if (count == size)
		{
			reSize(size * 2);
		}
	}
	data[count] = '\0';
}

void String::shrink()
{
	reSize(getLength() + 1);
}

char& String::at(const int index)
{
	if (index < 0 || index >= getLength())
	{
		cout << "Index is out of range";
		exit(1);
	}
	return data[index];
}

const char& String::at(const int index)const
{
	if (index < 0 || index >= getLength())
	{
		cout << "Index is out of range";
		exit(1);
	}
	return data[index];
}

bool String::isEmpty() const
{
	if (data == nullptr || data[0] == '\0')
	{
		return true;
	}
	return false;
}

int String::getLength() const
{
	if (isEmpty())
	{
		return 0;
	}
	int len = 0;
	while (data[len] != '\0')
	{
		len++;
	}
	return len;
}

int String::getSize() const
{
	return size;
}

void String::display() const
{
	if (!isEmpty())
	{
		for (int i = 0;data[i] != '\0'; i++)
		{
			cout << data[i];
		}
		cout << endl ;
	}
	else
	{
		cout << "Your string is empty";
	}
}

int String::find(const String& subStr, const int start)const
{
	if (isEmpty() || subStr.isEmpty())
	{
		return -1;
	}
	int len = getLength();
	int subLen = subStr.getLength();

	if (start < 0 || start >(len - subLen))
	{
		return -1;
	}
	for (int i = start; i <= (len - subLen); i++)
	{
		int j = 0;
		while (j < subLen && data[i + j] == subStr.data[j])
		{
			j++;
		}
		if (j == subLen)
		{
			return i;
		}
	}
	return -1;
}

void String::insert(const int index, const String& subStr)
{
	int len = getLength();
	if (index < 0 || index > len)
	{
		cout << "Index is out of range";
		return;
	}
	if (subStr.isEmpty())
	{
		return;
	}
	int subLen = subStr.getLength();
	int totalLen = len + subLen + 1;
	char* temp = new char[totalLen];
	int i = 0;
	for (i; i < index; i++)
	{
		temp[i] = data[i];
	}

	for (int j = 0; j < subLen; j++)
	{
		temp[index + j] = subStr.data[j];
	}

	for (int k = index; k < len; k++)
	{
		temp[subLen + k] = data[k];

	}
	temp[totalLen - 1] = '\0';
	delete[] data;
	data = nullptr;
	size = 0;
	data = temp;
	size = totalLen;
}

void String::remove(const int index, const  int count)
{
	int lenStr = getLength();
	if (index < 0 || index > lenStr || count < 0)
	{
		cout << "Invalid remove" << endl;
		return;
	}
	int newCount = 0;
	if (count == 0)
	{
		return;
	}
	else if (count >= lenStr && index == 0)
	{
		delete[] data;
		data = nullptr;
		size = 0;
		return;
	}
	else if (count > lenStr - index)
	{
		newCount = lenStr - index;
	}
	else
	{
		newCount = count;
	}

	if (newCount == 0)
	{
		return;
	}


	int newSize = lenStr - newCount + 1;
	char* temp = new char[newSize];
	int k = 0;
	for (int i = 0; i < index; i++)
	{
		temp[k] = data[i];
		k++;
	}
	for (int j = index + newCount; j < lenStr;j++)
	{
		temp[k] = data[j];
		k++;
	}
	temp[k] = '\0';
	delete[] data;
	data = nullptr;
	size = 0;
	data = temp;
	size = newSize;

}

int String::replace(const String& old, const String& newSubStr)
{
	int lenNewStr = newSubStr.getLength();
	int lenOldStr = old.getLength();
	if (lenOldStr == 0)
	{
		return 0;
	}

	int replacements = 0;
	int position = 0;
	int found = find(old, position);

	while (found != -1)
	{
		remove(found, lenOldStr);
		insert(found, newSubStr);
		replacements++;
		position = found + lenNewStr;
		found = find(old, position);
	}
	return replacements;
}

void String::trimLeft()
{
	int i = 0;
	int lenStr = getLength();
	while (i != lenStr && (data[i] == ' ' || data[i] == '\n' || data[i] == '\t'))
	{
		i++;
	}
	remove(0, i);
}

void String::trimRight()
{
	int i = getLength() - 1;
	int count = 0;
	while (!(i < 0) && (data[i] == ' ' || data[i] == '\n' || data[i] == '\t'))
	{
		i--;
		count++;
	}
	remove(i + 1, count);
}

void String::trim()
{
	trimLeft();
	trimRight();
}

void String::makeUpper()
{
	for (int i = 0; i < getLength(); i++)
	{
		if (data[i] >= 'a' && data[i] <= 'z')
		{
			data[i] = data[i] - ('a' - 'A');
		}
	}
}

void String::makeLower()
{
	for (int i = 0; i < getLength(); i++)
	{
		if (data[i] >= 'A' && data[i] <= 'Z')
		{
			data[i] = data[i] + ('a' - 'A');
		}
	}
}

void String::reverse()
{
	int strLen = getLength();
	char* temp = new char[strLen + 1];
	int j = 0;
	for (int i = strLen - 1; i >= 0; i--)
	{
		temp[j] = data[i];
		j++;
	}
	temp[strLen] = '\0';
	delete[] data;
	data = nullptr;
	size = 0;
	data = temp;
	size = strLen + 1;
}

void String::reSize(int newSize)
{
	if (newSize <= 0) {
		delete[] data;
		data = nullptr;
		size = 0;
		return;
	}
	int limit = (size < newSize) ? size : newSize;
	char* temp = new char[newSize];
	for (int i = 0; i < limit; i++)
	{
		temp[i] = data[i];
	}

	for (int i = limit; i < newSize; i++)
	{
		temp[i] = '\0';
	}

	temp[newSize - 1] = '\0';
	delete[] data;
	data = nullptr;
	size = 0;
	data = temp;
	size = newSize;
}

int String::compare(const String& s2)const
{
	int len1 = getLength();
	int len2 = s2.getLength();
	int i = 0;
	while (i < len1 && i < len2)
	{
		if (data[i] < s2.data[i])
		{
			return -1;
		}

		if (data[i] > s2.data[i])
		{
			return 1;
		}

		i++;
	}
	if (len1 < len2)
	{
		return -1;
	}
	if (len1 > len2)
	{
		return 1;
	}
	return 0;

}

String String::left(const int count) const
{
	int len = getLength();
	int newCount = count;
	if (count > len)
	{
		newCount = len;
	}
	else if (count < 0)
	{
		return String();
	}
	String result;
	result.data = new char[newCount + 1];
	for (int i = 0; i < newCount; i++)
	{
		result.data[i] = data[i];
	}
	result.data[newCount] = '\0';
	result.size = newCount + 1;
	return result;
}

String String::right(const int count) const
{
	int len = getLength();
	int newCount = count;

	if (count > len)
	{
		newCount = len;
	}
	else if (count < 0)
	{
		return String();
	}
	String result;
	result.data = new char[newCount + 1];
	int j = 0;
	if (newCount > 0)
	{
		for (int i = len - newCount; i < len; i++)
		{
			result.data[j] = data[i];
			j++;
		}
	}
	result.data[newCount] = '\0';
	result.size = newCount + 1;
	return result;
}

long long int String::convertToInteger() const
{
	if (data == nullptr || data[0] == '\0')
	{
		return 0;
	}
	long long int int_num = 0;
	int i = 0;
	bool negative = false;

	if (data[i] == '-' || data[i] == '+')
	{
		negative = (data[i] == '-');
		i++;
	}
	while (data[i] != '\0' && data[i] >= '0' && data[i] <= '9')
	{
		int_num = int_num * 10 + (data[i] - '0');
		i++;
	}
	if (negative)
	{
		int_num = -int_num;
	}
	return int_num;
}

float String::convertToFloat() const
{
	if (data == nullptr || data[0] == '\0')
	{
		return 0.0;
	}
	float destination = 0.0;
	int i = 0;
	bool negative = false;

	if (data[i] == '-' || data[i] == '+')
	{
		negative = (data[i] == '-');
		i++;
	}

	while (data[i] >= '0' && data[i] <= '9')
	{
		destination = destination * 10 + (data[i] - '0');
		i++;
	}

	if (data[i] == '.')
	{
		i++;
		float place = 0.1;

		while (data[i] >= '0' && data[i] <= '9')
		{
			destination = destination + (data[i] - '0') * place;
			place *= 0.1;
			i++;
		}
	}

	if (negative)
	{
		destination = -destination;
	}
	return destination;
}

String String::concatenate(const String& s2)const
{
	String concat(*this);
	concat.insert(getLength(), s2);
	return concat;
}

void String::concatEqual(const String& s2)
{
	insert(getLength(), s2);
}

void String::setNumber(const long long int num)
{
	bool negative = (num < 0);
	long long int numF = num;
	int len = 0;
	int digit = 0;

	if (negative)
	{
		numF = -numF;
	}
	long long int t = numF;
	do
	{
		digit++;
		t = t / 10;
	} while (t > 0);

	len = digit;
	if (negative)
	{
		len++;
	}
	char* temp = new char[len + 1];

	if (negative)
	{
		temp[0] = '-';
	}

	int i = len - 1;

	do
	{
		temp[i] = ((numF % 10) + '0');
		numF = numF / 10;
		i--;
	} while (numF > 0);

	temp[len] = '\0';
	delete[] data;
	data = temp;
	size = len + 1;
}

int String::getStringLength(const char* destination) const
{
	int length = 0;
	while (destination[length] != '\0')
	{
		length++;
	}
	return length;
}

String& String:: operator = (const String& ref)
{
	if (this == &ref)
	{
		return *this;
	}
	if (ref.isEmpty())
	{
		size = 0;
		delete[] data;
		data = nullptr;
		return *this;
	}
	else
	{
		delete[] data;
		data = nullptr;
		size = 0;
		size = ref.size;
		data = new char[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = ref.data[i];
		}
		return *this;

	}
}
