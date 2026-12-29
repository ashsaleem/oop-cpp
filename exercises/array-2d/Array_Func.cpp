#include<iostream>
using namespace std;

int getTotal(int x[][3], int rows, int cols)
{
	int sum = 0;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			sum = sum + x[i][j];
		}
	}
	return sum;
}

float getAverage(int x[][3], int rows, int cols)
{   

	return (float)getTotal(x,rows,cols)/(rows*cols);
}

int getRowTotal(int x[][3], int row, int cols)
{
	int sum = 0;
	for (int i = 0; i < cols; i++)
	{
		sum = sum + x[row][i];
	}
	return sum;
}

int getColumnTotal(int x[][3], int col, int rows)
{
	int sum = 0;
	for (int i = 0; i < rows; i++)
	{
		sum = sum + x[i][col];
	}
	return sum;
}

int getHighestInRow(int x[][3], int row, int cols)
{
	int highest = x[row][0];
	for (int i = 0; i < cols; i++)
	{
		if (x[row][i] > highest)
		{
			highest = x[row][i];
		}
	}
	return highest;
}

int getHighestInColumn(int x[][3], int col, int rows)
{
	int highest = x[0][col];
	for (int i = 0; i < rows; i++)
	{
		if (x[i][col] > highest)
		{
			highest = x[i][col];
		}
	}
	return highest;
}

int getLowestInRow(int x[][3], int row, int cols)
{
	int lowest = x[row][0];
	for (int i = 0; i < cols; i++)
	{
		if (x[row][i] < lowest)
		{
			lowest = x[row][i];
		}
	}
	return lowest;
}

int getLowestInColumn(int x[][3], int col, int rows)
{
	int lowest = x[0][col];
	for (int i = 0; i < rows; i++)
	{
		if (x[i][col] < lowest)
		{
			lowest = x[i][col];
		}
	}
	return lowest;
}

int main()
{
	int arr[3][3] = { { 1,2,3 },{ 4,5,6 },{ 7,8,9 } };
	cout << getTotal(arr, 3, 3) << endl;
	cout << getAverage(arr, 3, 3) << endl;
	cout << getRowTotal(arr, 2 , 3) << endl;
	cout << getColumnTotal(arr, 2, 3) << endl;
	cout << getHighestInRow(arr, 0, 3) << endl;
	cout << getHighestInColumn(arr, 0, 3) << endl;
	cout << getLowestInRow(arr, 0, 3) << endl;
	cout << getLowestInColumn(arr, 0, 3) << endl;

}
