#ifndef StudentFunc_H
#define StudentFunc_H

class Student
{
	char rollNo[11] = "";
	int semester = 1;
	char name[100] = "";
	float CGPA = 0;
public:
	void setRollNo(const char*);
	void setSemester(int);
	void setName(const char*);
	void setCGPA(float);
	const char* getRollNo();
	int getSemester();
	const char* getName();
	float getCGPA();
	bool isStudentDropOut();
	bool isStudentOnProbation();

};
#endif
