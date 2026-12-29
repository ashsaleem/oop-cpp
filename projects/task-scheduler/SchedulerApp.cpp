#include"Schedular.h"
#include<iostream>
using namespace std;

class SchedulerApp
{
public:
	static void startApp()
	{	
		Schedular User;
		char choice;
		cout << "WELCOME TO YOUR PERSONAL TASK HANDLER"<<endl;
		do
		{
			cout << "Enter a number" << endl;
			cout << "1) Add Task" << endl;
			cout << "2) Display Today's Tasks" << endl;
			cout << "3) Display Tasks by date" << endl;
			cout << "4) Exit" << endl;
			if (!(cin >> choice))
			{
				break;
			}

			switch (choice)
			{
			case '1':
			{
				int d, m, y;
				cout << "Enter day month year: "<<endl;
				cin >> d >> m >> y;
				cin.ignore();
				String msg;
				cout << "Enter your message: "<<endl;
				msg.input();
				int s, min, h;
				cout << "Enter hours minutes sec: "<<endl;
				cin >> h >> min >> s ;
				if (!cin)
				{
					break;
				}
				Date dat(d, m, y);
				Time t(h, min, s);
				Task task(dat, t, msg);
				User.addTask(task);
				break;
			}
			case '2':
			{
				User.displayTodaysTasks();
				cout << endl;
				break;
			}
			case '3':
			{
				int d, m, y;
				cout << "Enter day month year: ";
				cin >> d >> m >> y;
				Date dat(d, m, y);
				User.displayTask(dat);
				cout << endl;
				break;
			}
			case '4':
			{
				cout << "THE END" << endl;
				break;
			}

			}
			if (!cin)
			{
				cin.clear();
				cin.ignore(10000, '\n');
				cout << "Please enter numbers only" << endl;
			}
		} while (choice != '4');
	}
};

int main()
{
	SchedulerApp::startApp();
}
