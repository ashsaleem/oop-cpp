#include<iostream>
#include"ArrayADP.h"
#include"MatrixFunc.h"
using namespace std;

Matrix::Matrix(int r , int c) 
{   
	row = col = 0;
	data = nullptr;
	if (r < 0 || c <0)
	{
		return;
	}
	row = r;
	col = c;
	data = new Array[row];

	for (int i = 0; i < row ; i++)
	{
		data[i].resize(col);
	}
}

Matrix::Matrix(Matrix & ref)
{
	if (ref.row < 0 || ref.col < 0)
	{
		exit(1);
	}
	row = ref.row;
	col = ref.col;
	createMatrix(row, col);
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			at(i, j) = ref.at(i, j);
		}
	}
	
}

void Matrix::createMatrix(int r , int c)
{
	if (r < 0 || c < 0)
	{
		exit(1);
	}
	row = r;
	col = c;
	data = new Array[row];
	for (int i = 0; i < row; i++)
	{
		data[i].resize(col);
	}
}

int& Matrix::at(int r, int c)
{
	if (r < 0 || r > row-1)
	{
		exit(1);
	}
	return data[r].getSet(c);
}

void Matrix::printMatrix()
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << at(i, j) << " ";
		}
		cout << endl;
	}
}

int Matrix::isIdentity()
{
	if(row==col)
	{ 
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if ((i == j && at(i, j) != 1) || (i != j && at(i, j) != 0))
				{
					return 0;
				}
			}
		}
		return 1;
	}
	return 0;
}

bool Matrix::isLowerTriangular()
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (i < j && at(i,j) != 0 )
			{
				return false;
			}
		}
	}
	return true;
}

bool  Matrix::isUpperTriangular()
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (i > j && at(i, j) != 0)
			{
				return false;
			}
		}
	}
	return true;
}

bool Matrix::isTriangular()
{
	return (isUpperTriangular() || isLowerTriangular());
}

Matrix Matrix::getMatrixCopy()
{
	Matrix copy(row, col);
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			copy.at(i, j)=at(i,j);
		}
	}
	return copy;
}

void Matrix::freeMatrix()
{
	delete[] data;
	data = nullptr;
	row = 0;
	col = 0;
}

Matrix Matrix::transpose(int& newRow, int& newCol)
{
	newRow = col;
	newCol = row;
	Matrix trans(newRow,newCol);
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			trans.data[j].getSet(i) = data[i].getSet(j);
		}
	}
	return trans;
}

Matrix Matrix::minus(Matrix & b, int row2, int col2)
{
	if (row == row2 && col == col2)
	{
		Matrix min(row, col);
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				min.at(i, j) = at(i, j) - b.at(i, j);
			}
		}
		return min;
	}
	else
	{
		Matrix min(0,0);
		return min;
	}
	
}

void Matrix::resize(int newRow, int newCol)
{
	Matrix temp(newRow, newCol);
	int minRow = (row < newRow) ? row : newRow;
	int minCol = (col < newCol) ? col : newCol;
	
	for (int i = 0; i < minRow; i++)
	{
		for (int j = 0; j < minCol; j++)
		{
			temp.at(i,j) = at(i,j);
		}
	}
	Array* newData = data;
	data = temp.data;
	temp.data = newData;
	row = newRow;
	col = newCol;
}

bool Matrix::isSymmetric()
{
	if (row == col) 
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (!(data[j].getSet(i) == data[i].getSet(j)))
				{
					return false;
				}
			}
		}
		return true;
	}
	return false;
}

bool Matrix::isSkewSymmetric()
{
	if (row == col)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (!(data[j].getSet(i) == -(data[i].getSet(j))))
				{
					return false;
				}
			}
		}
		return true;
	}
	return false;
}

Matrix Matrix::add(Matrix b, int row2, int col2)
{
	if (row == row2 && col == col2)
	{
		Matrix add(row, col);
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				add.at(i, j) = at(i, j) + b.at(i, j);
			}
		}
		return add;
	}
	else
	{
		Matrix add(0, 0);
		return add;
	}

}

Matrix Matrix::multiply(Matrix & b, int row2, int col2, int& resultRow, int& resultCol)
{
	if (col == row2)
	{
		resultRow = row;
		resultCol = col2;
		Matrix multiply(resultRow, resultCol);
		for (int i = 0; i < resultRow; i++)
		{
			for (int j = 0; j < resultCol; j++)
			{
				multiply.at(i, j) = 0;
				for (int k = 0; k < col; k++)
				{
					multiply.at(i, j) += at(i, k) * b.at(k, j);
				}
			}
		}
		return multiply;
	}
	else
	{
		Matrix multiply(0, 0);
		resultRow = 0;
		resultCol = 0;
		return multiply;
	}

}

Matrix::~Matrix()
{
	delete[] data;
	data = nullptr;
	row = 0;
	col = 0;
}
