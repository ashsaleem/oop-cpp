#include<iostream>
using namespace std;

template<typename T>
void mySwap(T * a, T* b)
{
	T temp = *a;
	*a = *b;
	*b = temp;
}
int main()
{
	int a = 10;
	int b = 20;
	mySwap<int>(&a, &b);
	cout << "Value of a: " << a << endl;
	cout << "Value of b: " << b << endl;
}
