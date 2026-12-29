#include<iostream>
#include"Matrix.h"
using namespace std;

int main()
{
	Matrix<int> m(4, 4);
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
	Matrix<int> copy;
	copy.deserialize(text);
	cout << "Restored from text correctly: " << copy.isEqual(m) << endl;

	Matrix<double> d(2, 2);
	d.at(0, 0) = 0.5; d.at(0, 1) = 1.5;
	d.at(1, 0) = 2.5; d.at(1, 1) = 3.5;
	cout << "Matrix of doubles, squared:" << endl;
	d.multiply(d).display();
	return 0;
}
