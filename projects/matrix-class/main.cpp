#include<iostream>
#include"Matrix_ADP.h"
using namespace std;

int main()
{
	Matrix m(4, 4);
	for (int i = 0; i < m.getRows(); i++)
	{
		for (int j = 0; j < m.getColumns(); j++)
		{
			m.at(i, j) = i * m.getColumns() + j + 1;
		}
	}
	cout << "Matrix:" << endl;
	m.display();
	cout << "Transpose:" << endl;
	m.Transpose().display();
	cout << "Slice (1,1) to (2,3):" << endl;
	m.slice(1, 1, 2, 3).display();
	cout << "Minor (0,0):" << endl;
	m.minor(0, 0).display();
	cout << "Trace: " << m.trace() << ", anti-trace: " << m.antiTrace() << endl;
	String text = m.serialize();
	Matrix copy;
	copy.deserialize(text);
	cout << "Restored from text correctly: " << copy.isEqual(m) << endl;
	return 0;
}
