#include <cstdlib>
#include<iostream>
using namespace std;

#ifndef STRING_OPERATOR_OVERLOADING_H
#define STRING_OPERATOR_OVERLOADING_H

class String
{
	char* data;
	int size;
public:
	String();
	String(const char c);
	String(const char*);
	String(const String&);
	String(String&&);
	String& operator = (const String&);
	String& operator =(String&&);
	~String();
	void input();
	void shrink();
	char& operator [] (const int index);
	const char& operator [] (const int index)const;
	bool operator !() const;
	int getLength() const;
	int getSize() const;
	void display() const;
	int find(const String& subStr, const int start = 0) const;
	void insert(const int index, const String & subStr);
	void remove(const int index, const int count = 1);
	int replace(const String& old, const String& newSubStr);
	void trimLeft();
	void trimRight();
	void trim();
	void makeUpper();
	void makeLower();
	void reverse();
	void reSize(int);
	bool operator == (const String& s2) const;
	bool operator > (const String& s2) const;
	bool operator < (const String& s2) const;
	bool operator >= (const String& s2) const;
	bool operator <= (const String& s2) const;
	bool operator != (const String& s2) const;
	String left(const int count);
	String right(const int count);
	String operator + (const String& s2) const;
	void operator += (const String& s2);
	String& operator = (const long long int num);
	String& operator = (const double num);
	explicit operator long long int() const;
	explicit operator double() const;
	explicit operator bool() const;
	String operator () (const String& delim);
	int getStringLength(const char* destination);
};


istream& operator >> (istream&, String&);
ostream& operator << (ostream&, const String&);
#endif
