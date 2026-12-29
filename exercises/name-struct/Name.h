#ifndef Name_H
#define Name_H

struct fullName {

	char lastName[50];
	char middleName[50];
	char firstName[50];

};

fullName copyName(fullName fname, fullName info);

#endif
