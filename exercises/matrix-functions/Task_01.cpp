#include<iostream>
using namespace std;

//prototypes

void createMatrixPointer(int**& m, int row, int col);
int& at(int** p, int r, int c);
void printMatrix(int** p, int rows, int cols);
int isIdentity(int** p, int rows, int cols);
bool isLowerTriangular(int** p, int rows, int cols);
bool isUpperTriangular(int** p, int rows, int cols);
bool Triangular(int** p, int rows, int cols);
int** getMatrixCopy(int** p, int rows, int cols);
void freeMatrix(int**& p, int row, int col);
int** transpose(int** p, int row, int col, int& newRow, int& newCol);
int** subtractMatrix(int** a, int row1, int col1, int** b, int row2, int col2);
bool isSymmetric(int** p, int row, int col);
bool isSkewSymmetric(int** p, int row, int col);
int** add(int** a, int row1, int col1, int** b, int row2, int col2);
int** multiply(int** a, int row1, int col1, int** b, int row2, int col2, int& resultRow, int& resultCol);
//Functions

void createMatrixPointer(int**& m, int row = 1, int col = 1)
{
	m = new int* [row];
	for (int i = 0; i < row; i++)
	{
		m[i] = new int[col]();
	}
}

int& at(int** p, int r, int c)
{
	return p[r][c];
}

void printMatrix(int** p, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << p[i][j] << " ";
		}
		cout << endl;
	}
}

int isIdentity(int** p, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0;j < cols; j++)
		{
			if ((i == j && at(p, i, j) != 1) || (i != j && at(p, i, j) != 0))
			{
				return 0;
			}
		}
	}
	return 1; 
}

bool isLowerTriangular(int** p, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0;j < cols; j++)
		{
			if (i < j && at(p, i, j) != 0)
			{
				return false;

			}
		}
	}
     return true;
}

bool isUpperTriangular(int** p, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0;j < cols; j++)
		{
			if (i > j && at(p, i, j) != 0)
			{
				return false;

			}
		}
	}
	return true;
}

bool Triangular(int** p, int rows, int cols)
{
	return isLowerTriangular(p, rows, cols) || isUpperTriangular(p, rows, cols);
}

int **getMatrixCopy(int** p, int rows, int cols)
{
	int** copy; 
	createMatrixPointer(copy, rows, cols);
	for (int i = 0; i < rows; i++) 
	{
		for (int j = 0; j < cols; j++)
		{
			copy[i][j] = p[i][j];
		}
	}
	return copy;
}

void freeMatrix(int **&p , int row , int col)
{
	if (p == nullptr)
	{
		return;
	}
	for (int i = 0; i < row; i++)
	{
		delete[] p[i];
	}
	delete[] p;
	p = nullptr;
}

int** transpose(int** p, int row, int col, int& newRow, int& newCol)
{
	int** t;
	newRow = col;
	newCol = row;
	createMatrixPointer(t, newRow, newCol);
	for (int i = 0; i < row; i++) 
	{
		for (int j = 0; j < col; j++)
		{
			t[j][i] = p[i][j];
		}
	}
	return t; 
}

int** subtractMatrix(int** a, int row1, int col1, int** b, int row2, int col2)
{
	
	if (row1 == row2 && col1 == col2)
	{     
		int** minusMatrix = nullptr;
		createMatrixPointer(minusMatrix, row1, col2);
		for (int i = 0; i < row1; i++) 
		{
			for (int j = 0; j < col2; j++)
			{
				minusMatrix[i][j] = at(a, i, j) - at(b, i, j);
			}
		}
		return minusMatrix;
	}
	return nullptr;
}

bool isSymmetric(int** p, int row, int col)
{
	if (row == col)
	{ 
		int newRow = 0;
		int newCol = 0;
		int** tMatrix;

		tMatrix = transpose(p, row, col, newRow, newCol);
	
	
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (tMatrix[i][j] != p[i][j])
				{
					freeMatrix(tMatrix, newRow, newCol);
					return false;
				}
			}
		}
		freeMatrix(tMatrix, newRow, newCol);
		return true;
	}
	
	return false;
}

bool isSkewSymmetric(int** p, int row, int col)
{
	if (row == col)
	{ 
		int newRow = 0;
		int newCol = 0;
		int** tMatrix;

		tMatrix = transpose(p, row, col, newRow, newCol);
	
	
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (tMatrix[i][j] != -p[i][j])
				{
					freeMatrix(tMatrix, newRow, newCol);
					return false;
				}
			}
		}
		freeMatrix(tMatrix, newRow, newCol);
		return true;
	}
	
	return false;
}

int** add(int** a, int row1, int col1, int** b, int row2, int col2)
{

	if (row1 == row2 && col1 == col2)
	{
		int** addMatrix = nullptr;
		createMatrixPointer(addMatrix, row1, col2);
		for (int i = 0; i < row1; i++)
		{
			for (int j = 0; j < col2; j++)
			{
				addMatrix[i][j] = at(a, i, j) +  at(b, i, j);
			}
		}
		return addMatrix;
	}
	return nullptr;
}

int** multiply(int** a, int row1, int col1, int** b, int row2, int col2, int& resultRow, int& resultCol) {
	if (col1 == row2)
	{
		resultRow = row1;
		resultCol = col2;
		int** multiplyMatrix = nullptr;
		createMatrixPointer(multiplyMatrix, resultRow, resultCol);
		for (int i = 0; i < resultRow; i++)
		{
			for (int j = 0; j < resultCol;  j++)
			{
				multiplyMatrix[i][j] = 0;
				for (int k = 0; k < col1; k++)
				{
					multiplyMatrix[i][j] += at(a, i, k) * at(b, k, j);
				}
			}

		}
		return multiplyMatrix;
	}
	return nullptr;
}

//Main

int main() 
{	
	//taking a matrix pointer 
	int** matrix = nullptr;
	//Taking number of rows from the user 
	int rows;
	cout << "Enter the number of rows";
	cin >> rows;
	//Taking number of columns from the user 
	int cols;
	cout << "Enter the number of cols";
	cin >> cols;
	//creating a matrix
	createMatrixPointer(matrix, rows, cols);
	int input=0;
	int value = 0;
	int row;
	int col;
	int** copy = nullptr;
	int newRow = 0;
	int newCol = 0;
	int** tMatrix = nullptr;
	//justfor testing assigning value my own 
	int** a = nullptr;
	createMatrixPointer(a, 3, 3);
	at(a, 0, 0) = 1;
	at(a, 0, 1) = 0;
	at(a, 0, 2) = 0;
	at(a, 1, 0) = 0;
	at(a, 1, 1) = 1;
	at(a, 1, 2) = 0;
	at(a, 2, 0) = 0;
	at(a, 2, 1) = 0;
	at(a, 2, 2) = 1;
	
	int** b = nullptr;
	createMatrixPointer(b, 3, 3);
	at(b, 0, 0) = 1;
	at(b, 0, 1) = 0;
	at(b, 0, 2) = 0;
	at(b, 1, 0) = 0;
	at(b, 1, 1) = 1;
	at(b, 1, 2) = 0;
	at(b, 2, 0) = 0;
	at(b, 2, 1) = 0;
	at(b, 2, 2) = 1;
	int** minusMatrix = nullptr;
	int** addMatrix = nullptr;
	int resultRow = 0;
	int resultColumn = 0;
	int** multiplyMatrix = nullptr;
	do
	{
		cout << " Enter the number according to which you want to find:" << endl;
		cout << "1-Assigning values to the matrix" << endl;
		cout << "2-printMatrix" << endl;
		cout << "3-check for identity matrix" << endl;
		cout << "4-Check for lower Trianglular" << endl;
		cout << "5-Check for upper Triangular" << endl;
		cout << "6-Check for Trianglular" << endl;
		cout << "7-Make a copy of matrix" << endl;
		cout << "8-Find transpose of Matrix" << endl;
		cout << "9-Subtraction Of two matrices" << endl;
		cout << "10-Check for is it Symmetric? " << endl;
		cout << "11-Check for is it Skew Symmetric? " << endl;
		cout << "12-Addition of matrices " << endl;
		cout << "13-Multiplication of matrices" << endl;
		cout << "0-Exit"<<endl;
		if (!(cin >> input))
		{
			break;
		}

		switch (input)
		{
			
		case(1):
			//Assigning values to the matrix 
			cout << " Enter the number ";
			cin >> value;
			cout << " Enter the index of row and column at which you want to add number ";
			cin >> row >> col;
			if (row < 0 || row >= rows || col < 0 || col >= cols)
			{
				cout << "Invalid index" << endl;
				break;
			}
			at(matrix, row, col) = value;
			break;
		case(2):
			//printMatrix
			
			printMatrix(matrix, rows, cols);
			break;
		case(3):
			cout << isIdentity(matrix, rows, cols) << endl;
			break;
		case(4):
			//Check for lower Trianglular
			cout << isLowerTriangular(matrix, rows, cols) << endl;
			break;
		case(5):
			// Check for upper Triangular
			cout << isUpperTriangular(matrix, rows, cols) << endl;
			break;
		case(6):
			//Check for Trianglular
			cout << Triangular(matrix, rows, cols) << endl;
			break;
		case(7):
			//Make a copy of matrix
			freeMatrix(copy, rows, cols);
			copy = getMatrixCopy(matrix, rows, cols);
			printMatrix(copy, rows, cols);
			break;
		case(8):
			//Find transpose of Matrix
			freeMatrix(tMatrix, newRow, newCol);
			tMatrix = transpose(matrix, rows, cols, newRow, newCol);
			printMatrix(tMatrix, newRow, newCol);
			break;
		case(9):
			//Subtraction Of two matrices
			freeMatrix(minusMatrix, 3, 3);
			minusMatrix = subtractMatrix(a, 3, 3, b, 3, 3);
			printMatrix(minusMatrix, 3, 3);
			break;
		case(10):
			//Check for is it Symmetric ?
			cout << isSymmetric(a, 3, 3);
			break;
		case(11):
			//Check for is it Skew Symmetric ?
			cout << isSkewSymmetric(a, 3, 3);
			break;
		case(12):
			//Addition of matrices
			freeMatrix(addMatrix, 3, 3);
			addMatrix = add(a, 3, 3, b, 3, 3);
			printMatrix(addMatrix, 3, 3);
			break;
		case(13):
			//Multiplication of matrices
			freeMatrix(multiplyMatrix, 3, 3);
			multiplyMatrix = multiply(a, 3, 3, b, 3, 3, resultRow, resultColumn);
			printMatrix(multiplyMatrix, resultRow, resultColumn);
			break;
		case(0):
			cout << "Exiting.....";
			break;
		default:
			cout << "invalid choice";
			break;
		}
		}while (input != 0);
    freeMatrix(copy, rows,cols);
	freeMatrix(tMatrix, newRow , newCol);
	freeMatrix(a, 3, 3);
	freeMatrix(b, 3, 3);
	freeMatrix(minusMatrix, 3, 3);
	freeMatrix(matrix, rows, cols);
	freeMatrix(addMatrix, 3, 3);
	freeMatrix(multiplyMatrix, 3, 3);
	return 0;
}
