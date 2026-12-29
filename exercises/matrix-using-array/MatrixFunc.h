#ifndef MatrixFunc
#define MatrixFunc
#include<iostream>
#include"ArrayADP.h"
using namespace std;

class Matrix
{
	int row;
	int col;
	Array* data=nullptr;

public:
	Matrix(int r=1 , int c=1 );
	Matrix(Matrix& ref);
	void createMatrix(int r = 1, int c = 1);
	int & at(int r, int c);
	//int* at(int** p, int r, int c);
	void printMatrix();
	int isIdentity();
	bool isLowerTriangular();
	bool isUpperTriangular();
	bool isTriangular();
	Matrix getMatrixCopy();
	void freeMatrix();
	Matrix transpose(int & newRow, int & newCol);
	Matrix minus(Matrix & b, int row2, int col2);
	void resize(int newRow, int newCol);
	bool isSymmetric();
	bool isSkewSymmetric();
	Matrix add(Matrix b, int row2, int col2);
	Matrix multiply(Matrix & b, int row2, int col2, int& resultRow, int& resultCol);
	~Matrix();
};
#endif
