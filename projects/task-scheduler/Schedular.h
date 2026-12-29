#ifndef SCHEDULAR_H
#define SCHEDULAR_H

#include"String.h"
#include"Time.h"
#include"Date.h"
#include"Task.h"
#define _CRT_SECURE_NO_WARNINGS
#include<ctime>

class Schedular
{
	Task* taskList;
	int noOfTasks;
	int capacity;

public:
	Schedular();
	Schedular(const Schedular&);
	Schedular& operator=(const Schedular&);
	void addTask(const Task& t);
	void displayTask(const Date& d = Date(1, 1, 1500))const;
	void displayTodaysTasks()const;
	void reSize(int);
	~Schedular();
};
#endif
