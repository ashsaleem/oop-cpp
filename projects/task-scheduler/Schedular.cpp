#define _CRT_SECURE_NO_WARNINGS
#include"String.h"
#include"Time.h"
#include"Date.h"
#include"Task.h"
#include<ctime>
#include"Schedular.h"
#include<iostream>


using namespace std;

Schedular::Schedular()
{
	taskList = nullptr;
	noOfTasks = 0;
	capacity = 0;
}

Schedular::Schedular(const Schedular & other)
{
	if (other.capacity <= 0)
	{
		taskList = nullptr;
		noOfTasks = 0;
		capacity = 0;
		return;
	}
	Task* temp = new Task[other.capacity];
	noOfTasks = other.noOfTasks;
	for (int i = 0;i < other.noOfTasks;i++)
	{
		temp[i] = other.taskList[i];
	}
	taskList = temp;
	capacity = other.capacity;
}

Schedular & Schedular::operator = (const Schedular & other)
{
	if (this == &other)
	{
		return *this;
	}
	if (other.capacity <= 0)
	{
		delete[] taskList;
		taskList = nullptr;
		noOfTasks = 0;
		capacity = 0;
		return *this;
	}
	delete[] taskList;
	taskList = nullptr;
	noOfTasks = 0;
	capacity = 0;
	noOfTasks = other.noOfTasks;
	taskList = new Task[other.capacity];
	for (int i = 0;i < other.noOfTasks;i++)
	{
		taskList[i] = other.taskList[i];
	}
	capacity = other.capacity;
	return *this;
}

void Schedular::addTask(const Task& t)
{
	if (noOfTasks == capacity)
	{
		reSize(capacity * 2+1);
	}
	taskList[noOfTasks] = t;
	noOfTasks++;

}

void Schedular::displayTask(const Date& d)const
{
	if (d.getDay() == 1 && d.getMonth() == 1 && d.getYear() == 1500)
	{
		displayTodaysTasks();
		return;
	}
	bool found = false;
	for (int i = 0; i < noOfTasks;i++)
	{
		Date taskDate = taskList[i].getDate();
		if (taskDate.getDay() == d.getDay() && taskDate.getMonth() == d.getMonth() && taskDate.getYear() == d.getYear())
		{
			taskDate.printFormat1();
			cout << " ";
			taskList[i].getTime().printTwentyFourHourFormat();
			taskList[i].getMessage().display();
			cout << endl;
			found = true;
		}
	}
	if (!found)
	{
		cout << "No tasks Found" << endl;
	}
}

void Schedular::displayTodaysTasks() const
{
	time_t t = time(0);
	tm curTime = *localtime(&t);

	int day = curTime.tm_mday;
	int month = curTime.tm_mon + 1;
	int year = curTime.tm_year + 1900;

	displayTask(Date(day, month, year));
}

void Schedular::reSize(int newCapacity)
{
	if (newCapacity <= 0)
	{
		delete[] taskList;
		taskList = nullptr;
		noOfTasks = 0;
		capacity = 0;
		return;
	}
	Task* newTaskList = new Task[newCapacity];
	noOfTasks = (newCapacity > noOfTasks) ? noOfTasks : newCapacity;
	for (int i = 0;i < noOfTasks;i++)
	{
		newTaskList[i] = taskList[i];
	}
	delete[] taskList;
	taskList = newTaskList;
	capacity = newCapacity;

}

Schedular::~Schedular()
{
	if (taskList)
	{
		delete[] taskList;
		taskList = nullptr;
		noOfTasks = 0;
		capacity = 0;
	}

}
