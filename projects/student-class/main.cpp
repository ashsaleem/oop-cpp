#include<iostream>
using namespace std;
#include"StudentFunc.h"

int main()
{
	Student s;
	s.setName("Sample Student");
	s.setRollNo("BSEF25M001");
	s.setSemester(3);
	s.setCGPA(1.8f);
	cout << s.getName() << " " << s.getRollNo() << endl;
	cout << "Semester " << s.getSemester() << ", CGPA " << s.getCGPA() << endl;
	cout << "On probation: " << s.isStudentOnProbation() << endl;
	cout << "Dropped out: " << s.isStudentDropOut() << endl;
	return 0;
}
