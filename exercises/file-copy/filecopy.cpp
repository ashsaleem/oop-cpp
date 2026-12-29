#include <iostream>
#include<fstream>
using namespace std;
int main()
{
	fstream fs("abc.txt", ios::in);
	if (!fs)
	{
		cout << "abc.txt was not found" << endl;
		return 1;
	}
	fstream fs2("copy.txt", ios::out);
	fs2 << fs.rdbuf();
	fs2.close();
	fs.close();
	return 0;


}
