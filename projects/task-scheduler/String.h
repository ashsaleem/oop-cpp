#ifndef String_H
#define String_H

class String
{
	char* data;
	int size;
	int getStringLength(const char* destination)const;
public:
	String();
	String(const char c);
	String(const char*);
	String(const String&);
	~String();
	void input();
	void shrink();
	char& at(const int index);
	const char& at(const int index) const;
	bool isEmpty() const;
	int getLength() const;
	int getSize() const;
	void display() const;
	int find(const String& subStr, const int start = 0) const;
	void insert(const int index, const String& subStr);
	void remove(const int index, const int count = 1);
	int replace(const String& old, const String& newSubStr);
	void trimLeft();
	void trimRight();
	void trim();
	void makeUpper();
	void makeLower();
	void reverse();
	void reSize(int);
	int compare(const String& s2)const;
	String left(const int count) const;
	String right(const int count) const;
	long long int convertToInteger() const;
	float convertToFloat() const;
	String concatenate(const String& s2)const;
	void concatEqual(const String& s2);
	void setNumber(const long long int num);
	String& operator = (const String&);
};
#endif
