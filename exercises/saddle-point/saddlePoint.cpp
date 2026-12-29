#include<iostream>
using namespace std;

int getHighestInRow(int x[][5], int row, int cols)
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

int getLowestInColumn(int x[][5], int col, int rows)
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
	int saddle[5][5] = { { 1,2,3,2,1 },{ 4,5,6,5,4 },{ 7,8,9,8,7 },{ 10,11,12,11,10 },{ 13,14,15,14,13 } };
	bool found = false;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if ((saddle[i][j]==getHighestInRow(saddle, i, 5)) && (saddle[i][j]==getLowestInColumn(saddle, j, 5)))
			{
				cout << "( " << i << " , " << j << " )";
				found = true;
			}
		}

	}
	if(!found)
		cout << " There is no saddle point ";
	
}
