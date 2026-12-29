#include<iostream>
#include"ArrayADP.h"
#include"MatrixFunc.h"
using namespace std;

int main()
{
    cout << "Test | Constructor and at" << endl;
    cout << "Test 1" << endl;
    cout << "Expected: 7" << endl;
    Matrix a(3, 4);
    a.at(2, 3) = 7;
    cout <<"Actual output " << a.at(2, 3) << endl;
    cout << "Whole Matrix:" << endl;
    a.printMatrix();

    cout << "Test 2" << endl;
    cout << "Expected: 67" << endl;
    Matrix b;
    b.at(0, 0) = 67;
    cout << "Actual output " << b.at(0, 0) << endl;
    cout << "Whole Matrix:" << endl;
    b.printMatrix();

    cout << "Test 3" << endl;
    cout << "Expected: 8" << endl;
    Matrix c(5,1);
    c.at(4, 0) = 8;
    cout << "Actual output " << c.at(4, 0) << endl;
    cout << "Whole Matrix:" << endl;
    c.printMatrix();

    cout << "Test 4" << endl;
    cout << "Expected: 8" << endl;
    Matrix z(0, 0);
    //c.at(4, 0) = 8;
    //cout << "Actual output " << c.at(4, 0) << endl;
    //cout << "Whole Matrix:" << endl;
    z.printMatrix();
    return 0;
}
