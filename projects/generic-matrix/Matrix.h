#ifndef GENERIC_MATRIX_H
#define GENERIC_MATRIX_H
#include<iostream>
#include <cstdlib>
#include"StringOperatorOverloading.h"
using namespace std;

template<typename T>
class Matrix
{
	int rows;
	int columns;
	T** data = nullptr;

public:
	Matrix()
	{
		rows = 0;
		columns = 0;
		data = nullptr;
	}

	Matrix(int r, int c)
	{
		rows = columns = 0;
		data = nullptr;
		if (r <= 0 || c <= 0)
		{
			return;
		}
		rows = r;
		columns = c;
		data = new T * [rows];
		for (int i = 0; i < rows; i++)
		{
			data[i] = new T[columns];
		}
	}

	Matrix(const Matrix& ref)
	{
		rows = ref.rows;
		columns = ref.columns;
		data = new T * [rows];
		for (int i = 0; i < rows; i++)
		{
			data[i] = new T[columns];
			for (int j = 0; j < columns; j++)
			{
				data[i][j] = ref.data[i][j];
			}
		}
	}

	~Matrix()
	{
		for (int i = 0; i < rows; i++)
		{
			delete[] data[i];
		}
		delete[] data;
		data = nullptr;
		rows = 0;
		columns = 0;
	}

	T & at(int r, int c)
	{
		if ((r < 0 || r > rows - 1) || (c<0 || c>columns - 1))
		{
			exit(1);
		}
		return data[r][c];
	}

	int getRows()
	{
		return rows;
	}

	int getColumns()
	{
		return columns;
	}

	void display()
	{
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < columns; j++)
			{
				cout << data[i][j] << "\t";
			}
			cout << endl;
		}
	}

	bool isEqual(Matrix m2)
	{
		if (rows != m2.rows || columns != m2.columns)
		{
			return false;
		}
		for (int i = 0;i < rows; i++)
		{
			for (int j = 0;j < columns; j++)
			{
				if (data[i][j] != m2.data[i][j])
				{
					return false;
				}
			}
		}
		return true;
	}

	Matrix Transpose()
	{
		int newRow = getColumns();
		int	newCol = getRows();
		Matrix trans(newRow, newCol);
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < columns; j++)
			{
				trans.data[j][i] = data[i][j];
			}
		}
		return trans;
	}

	bool isSymmetric()
	{
		if (rows == columns)
		{
			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < columns; j++)
				{
					if (!(data[j][i] == data[i][j]))
					{
						return false;
					}
				}
			}
			return true;
		}
		return false;
	}

	void reSize(int newRow, int newCol)
	{
		if (newRow < 0)
		{
			newRow = 0;
		}
		if (newCol < 0)
		{
			newCol = 0;
		}
		Matrix temp(newRow, newCol);
		int minRow = (rows < newRow) ? rows : newRow;
		int minCol = (columns < newCol) ? columns : newCol;
		for (int i = 0; i < minRow; i++)
		{
			for (int j = 0; j < minCol; j++)
			{
				temp.at(i, j) = at(i, j);
			}
		}
		T** newData = data;
		data = temp.data;
		temp.data = newData;
		temp.rows = rows;
		temp.columns = columns;
		rows = newRow;
		columns = newCol;
	}

	Matrix multiply(Matrix m2)
	{
		int resultRow;
		int resultCol;
		if (columns == m2.rows)
		{
			resultRow = rows;
			resultCol = m2.columns;
			Matrix multiply(resultRow, resultCol);
			for (int i = 0; i < resultRow; i++)
			{
				for (int j = 0; j < resultCol; j++)
				{
					multiply.at(i, j) = 0;
					for (int k = 0; k < columns; k++)
					{
						multiply.at(i, j) += at(i, k) * m2.at(k, j);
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

	T trace()
	{
		T sum = 0;
		if (rows == columns)
		{
			for (int i = 0; i < rows;i++)
			{
				sum = sum + data[i][i];
			}
			return sum;
		}
		exit(0);
	}

	T antiTrace()
	{
		T sum = 0;
		if (rows == columns)
		{
			for (int i = 0; i < rows;i++)
			{
				sum = sum + data[i][columns - i - 1];
			}
			return sum;
		}
		exit(0);
	}

	Matrix slice(int r1, int c1, int r2, int c2)
	{
		if (r1 < 0 || c1 < 0 || r2<0 || c2<0 || r2 >= rows || c2 >= columns || r1>r2 || c1>c2)
		{
			Matrix s(0, 0);
			return s;
		}
		int newRow = r2 - r1 + 1;
		int newCol = c2 - c1 + 1;
		Matrix s(newRow, newCol);
		for (int i = r1; i <= r2; i++)
		{
			for (int j = c1; j <= c2; j++)
			{
				s.data[i - r1][j - c1] = data[i][j];
			}
		}
		return s;
	}

	Matrix minor(int rNo, int cNo)
	{
		if (rNo >= rows || rNo < 0 || cNo < 0 || cNo >= columns)
		{
			Matrix m(0, 0);
			return m;
		}
		int r = 0;
		int c = 0;
		Matrix m(rows - 1, columns - 1);
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < columns; j++)
			{
				if (i == rNo || j == cNo)
				{
					continue;
				}
				m.data[r][c] = data[i][j];
				c++;
			}
			if (i != rNo)
			{
				r++;
			}
			c = 0;
		}
		return m;
	}
	String serialize()
	{
		String result, temp;
		result = static_cast<long long int>(rows);
		result += " ";
		temp = static_cast<long long int>(columns);
		result += temp;
		result += "\n";
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < columns; j++)
			{
				temp = static_cast<long long int>(data[i][j]);
				result += temp;
				result += " ";
			}
			result += "\n";
		}
		return result;
	}

	void deserialize(String m)
	{
		int r = 0, c = 0, count = 0, num = 0, sign = 1;
		bool reading = false;
		for (int i = 0; i <= m.getLength(); i++)
		{
			char ch = (i < m.getLength()) ? m[i] : ' ';
			if (ch == '-')
				sign = -1;
			else if (ch >= '0' && ch <= '9')
			{
				num = num * 10 + (ch - '0');
				reading = true;
			}
			else if (reading)
			{
				num = num * sign;
				if (count == 0)
					r = num;
				else if (count == 1)
				{
					c = num;
					reSize(r, c);
				}
				else if (count - 2 < r * c)
					data[(count - 2) / c][(count - 2) % c] = num;
				count++;
				num = 0;
				sign = 1;
				reading = false;
			}
		}
	}
};
#endif
