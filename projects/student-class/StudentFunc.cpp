#include"StudentFunc.h"
#include "StringFunc.h"

void Student::setRollNo(const char* r) {
    int len = 0;
    while (r[len] != '\0')
    {
        len++;
    }
    if (len != 10)
    {
        return;
    }
    int val = 0;
    for (int i = 7; i !=10 ; i++)
    {
        val = val * 10 + (r[i] - '0');
    }
    if (val >= 1 && val <= 999) 
    {
        copyString(rollNo, r);
    }
}

void Student::setSemester(int s)
{
	semester = s;
}
void Student::setName(const char* n)
{
	int len = 0;
	while (n[len] != '\0')
	{
		len++;
	}
	if (len < 100)
	{
		copyString(name, n);
	}
}
void Student::setCGPA(float g)
{
    if (g >= 0 && g <= 4)
    {
        CGPA = g;
    }
}
const char* Student::getRollNo()
{
	return rollNo;
}
int Student::getSemester()
{
    return semester;
}
const char* Student::getName()
{
    return name;
}
float Student::getCGPA()
{
    return CGPA;
}
bool Student::isStudentDropOut()
{
    if (semester == 1 && CGPA < 1.5)
    {
        return true;
    }
    else if (semester > 1 && CGPA < 1.7)
    {
        return true;
    }
    else
        return false;
}
bool Student::isStudentOnProbation()
{
    if (semester == 1 && CGPA >= 1.5 && CGPA < 2 )
    {
        return true;
    }
    else if (semester > 1 && CGPA >= 1.7 && CGPA < 2)
    {
        return true;
    }
    else
        return false;

}
