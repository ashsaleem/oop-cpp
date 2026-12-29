#include<iostream>
using namespace std; 
template<typename T>
void mySwap(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;
}

template<typename T>
void myGenericSort(T arr[] , int N)
{
	for (int i = 0; i < N-1; i++)
	{
		for (int j = 0; j < N-1-i; j++)
		{
			if (arr[j] > arr[j+1])
			{
				mySwap(arr[j], arr[j+1]);
			}
		}
	}
}

int main()
{
	int a[5] = { 5, 2, 9, 1, 3 };
	myGenericSort(a, 5);
	for (int i = 0; i < 5; i++)
	{
		cout << a[i] << " ";
	}
	cout << endl;
	return 0;
}
