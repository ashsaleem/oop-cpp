#include<iostream>
#include"Name.h"
using namespace std;


int main() {
	fullName info = {};
	fullName fname;

	cout << "Enter your first name " << endl;
	cin >> fname.firstName;
	cout << "Enter your middle name " << endl;
	cin >> fname.middleName;
	cout << "Enter your last name " << endl;
	cin >> fname.lastName;
	info = copyName(fname, info);
	cout << fname.firstName << endl;
	cout << fname.middleName << endl;
	cout << fname.lastName << endl;
	cout << info.firstName << endl;
	cout << info.middleName << endl;
	cout << info.lastName << endl;
	


}
