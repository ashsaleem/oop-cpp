#include<iostream>
using namespace std;
void memoryCopyNoOverlap(void* dest, const void* src, const int byteCount)
{
	const char* source = (const char*)src;
	 char* destination = ( char*)dest;

	for (int i = 0; i < byteCount; i++)
	{
		destination[i] = source[i];
	}
}
void memoryCopyOverlap(void* dest, const void* src, const int byteCount)
{
	const char* source = (const char*)src;
	char* destination = (char*)dest;

	if (destination > source)
	{
		for (int i = byteCount-1; i >= 0; i--)
		{
			destination[i] = source[i];
		}
	}
	else 
		for (int i = 0; i < byteCount; i++)
		{
			destination[i] = source[i];
		}
}

int main()
{
	char text[20] = "abcdef";
	memoryCopyOverlap(text + 2, text, 7);
	cout << text << endl; // expected: ababcdef
	int a[3] = { 1, 2, 3 };
	int b[3];
	memoryCopyNoOverlap(b, a, sizeof(a));
	cout << b[0] << b[1] << b[2] << endl; // expected: 123
	return 0;
}
