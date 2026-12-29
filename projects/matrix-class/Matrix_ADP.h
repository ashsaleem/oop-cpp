#ifndef MatrixFunc
#define MatrixFunc
#include<iostream>
#include"StringOperatorOverloading.h"
using namespace std;

class Matrix
{
	int rows;
	int columns;
	int** data = nullptr;

public:
	Matrix();
	Matrix(int r , int c );
	Matrix(const Matrix & ref);
	~Matrix();
	int& at(int r, int c);
	int getRows();
	int getColumns();
	void display();
	bool isEqual(Matrix m2);
	Matrix Transpose();
	bool isSymmetric();
	void reSize(int newRow, int newCol);
	Matrix multiply(Matrix m2);
	int trace();
	int antiTrace();
	Matrix slice(int r1, int c1, int r2, int c2);
	Matrix minor(int rNo,int cNo);
	String serialize();
	void deserialize(String m);
	
	//void createMatrix(int r = 1, int c = 1);
	//int* at(int** p, int r, int c);
	//void printMatrix();
	//int isIdentity();
	//bool isLowerTriangular();
	//bool isUpperTriangular();
	//bool isTriangular();
	//Matrix getMatrixCopy();
	//void freeMatrix();
	//Matrix minus(Matrix& b, int row2, int col2);
	//bool isSkewSymmetric();
	//Matrix add(Matrix b, int row2, int col2);
};
#endif
