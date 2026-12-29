#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include"String.h"
#include"Candidate.h"
#include"VotingMachine.h"
#include <cstdlib>
#include <ctime>
using namespace std;

void VotingMachine::reSize() 
{
	capacity = capacity * 2+1;
	Candidate* temp = new Candidate[capacity];
	for (unsigned int i = 0;i < numOfCandidates; i++)
	{
		temp[i] = candidateList[i];
	}
	delete[] candidateList;
	candidateList = temp;
}

VotingMachine::VotingMachine(String constName, Date d, Time sTime, Time eTime)
{
	constituencyName = constName;
	electionDate = d;
	startTime = sTime;
	endTime = eTime;
}

VotingMachine::~VotingMachine()
{
	if (candidateList != nullptr)
	{
		delete[] candidateList;
		candidateList = nullptr;
	}
	if (result != nullptr)
	{
		delete[] result;
		result = nullptr;
	}
	numOfCandidates = 0;
	capacity = 0;
	
}

bool VotingMachine::addCandidate(String cardName, String elecSymb)
{
	Candidate a(cardName, elecSymb);
	for (unsigned int i = 0; i < numOfCandidates;i++)
	{
		if (a.getElectionSymbol() == this->candidateList[i].getElectionSymbol())
		{
			return false;
		}
	}
	time_t t = time(0);
	tm curTime = *localtime(&t);

	int day = curTime.tm_mday;
	int month = curTime.tm_mon + 1;
	int year = curTime.tm_year + 1900;
	Date td(day, month, year);
	if (electionDate.getDay() == td.getDay() && electionDate.getMonth() == td.getMonth() && electionDate.getYear() == td.getYear())
	{
		return false;
	}
	if (numOfCandidates == capacity)
	{
		reSize();
	}
	if (candidateList == nullptr)
	{
		candidateList = new Candidate[capacity];
		candidateList[0] = a;
	}
	else
	{
		candidateList[numOfCandidates] = a;
	}
	numOfCandidates++;
	return true;
}

bool VotingMachine::removeCandidate(String elecSymb)
{
	for (unsigned int i = 0; i < numOfCandidates; i++)
	{
		if (elecSymb == this->candidateList[i].getElectionSymbol())
		{
			for (unsigned int j = i; j < numOfCandidates - 1; j++)
			{
				candidateList[j] = candidateList[j + 1];
			}
			numOfCandidates--;
			return true;
		}
	}
	return false;
}

bool VotingMachine::castVote(String elecSymbol)
{
	time_t t = time(0);
	tm curTime = *localtime(&t);
	int day = curTime.tm_mday;
	int month = curTime.tm_mon + 1;
	int year = curTime.tm_year + 1900;
	Date td(day, month, year);
	int hour = curTime.tm_hour;
	int minute = curTime.tm_min;
	int second = curTime.tm_sec;
	int currentSeconds = hour * 3600 + minute * 60 + second;
	int startSeconds = startTime.getHour() * 3600 + startTime.getMinute() * 60 + startTime.getSecond();
	int endSeconds = endTime.getHour() * 3600 + endTime.getMinute() * 60 + endTime.getSecond();

	if ((electionDate.getDay() == td.getDay() && electionDate.getMonth() == td.getMonth() && electionDate.getYear() == td.getYear()) && (currentSeconds >= startSeconds && currentSeconds <= endSeconds))
	{
		for (unsigned int i = 0; i < numOfCandidates; i++)
		{
			if (elecSymbol == this->candidateList[i].getElectionSymbol())
			{
				candidateList[i].castVote();
				return true;
			}
		}
	}
	return false;
}

int VotingMachine::candidateReport(String elecSymbol)
{
	for (unsigned int i = 0; i < numOfCandidates; i++)
	{
		if (elecSymbol == this->candidateList[i].getElectionSymbol())
		{
			return candidateList[i].getVotes();
		}
	}
	return -1;
}

Candidate* VotingMachine::electionResult()
{
	if (numOfCandidates < 3)
	{
		return nullptr;
	}
	delete[] result;
	result = new Candidate[3];
	int winner = -1;
	int runnerup=-1;
	int third = -1;
	for (unsigned int i = 0; i < numOfCandidates; i++)
	{
		if (winner ==-1 || candidateList[i].getVotes() > candidateList[winner].getVotes())
		{
			third = runnerup;
			runnerup = winner;
			winner = i;
		}
		else if (runnerup==-1 || candidateList[i].getVotes() > candidateList[runnerup].getVotes() )
		{
			third = runnerup;
			runnerup = i;
		}
		else if (third==-1 || candidateList[i].getVotes() > candidateList[third].getVotes())
		{
			third = i;
		}
	}
	result[0] = candidateList[winner];
	result[1] = candidateList[runnerup];
	result[2] = candidateList[third];
	return result;
}

void VotingMachine::SetElectionDate(Date d)
{
	electionDate = d;
}

Date VotingMachine::getElectionDate()
{
	return electionDate;
}

void VotingMachine::getElectionStartTime(Time sTime)
{
	startTime = sTime;
}

Time VotingMachine::getElectionStartTime()
{
	return startTime;
}

void VotingMachine::getElectionEndTime(Time eTime)
{
	endTime = eTime;
}

Time VotingMachine::getElectionEndTime()
{
	return endTime;
}

void VotingMachine::setConstituencyName(String constName)
{
	constituencyName = constName;
}

String VotingMachine::getConstituencyName()
{
	return constituencyName;
}

unsigned int VotingMachine::getNumOfCandidates()
{
	return numOfCandidates;
}
