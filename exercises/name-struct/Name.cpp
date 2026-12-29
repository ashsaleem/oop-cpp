#include"Name.h"

fullName copyName(fullName fname, fullName info)
{
	int i = 0;
	for (; fname.firstName[i] != '\0'; i++)
	{
		info.firstName[i] = fname.firstName[i];
	}
	info.firstName[i] = '\0';

	i = 0;
	for (; fname.middleName[i] != '\0'; i++)
	{
		info.middleName[i] = fname.middleName[i];
	}
	info.middleName[i] = '\0';

	i = 0;
	for (; fname.lastName[i] != '\0'; i++)
	{
		info.lastName[i] = fname.lastName[i];
	}
	info.lastName[i] = '\0';

	return info;
}
