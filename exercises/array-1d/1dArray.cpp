#include<iostream>
using namespace std;

int getTotal(int * p , int size)
{
	int sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum = sum + p[i];
	}
	
	return sum;
}

int getMax(int* p, int size)
{
	int max = 0;
	for (int i = 1; i < size; i++)
	{
		if (p[i] > p[max])
		{
			max = i;
		}
	}
	return max;
}

int getMin(int* p, int size)
{
	int min = 0;
	for (int i = 1; i < size; i++)
	{
		if (p[i] < p[min])
		{
			min = i;
		}
	}
	return min;
}

int main()
{
	int a[5] = { 8,2,3,4,5 };
	cout << "Sum of the given array is: " << getTotal(a, 5) << endl;
	cout << "Max of the given array is: " << a[getMax(a, 5)] << endl;
	cout << "Min of the given array is: " << a[getMin(a, 5)] << endl;

}
