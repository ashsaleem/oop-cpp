#ifndef VotingMachine_H
#define VotingMachine_H
#include"String.h"
#include"Date.h"
#include"Time.h"
#include"Candidate.h"
#include <cstdlib>
#include<iostream>
using namespace std;

class String;
class CMath;
class Date;
class Time;
class Candidate;
class VotingMachine
{
	String constituencyName;
	Date electionDate;
	Time startTime; 
	Time endTime;
	Candidate* candidateList = nullptr;
	unsigned int numOfCandidates = 0;
	unsigned int capacity = 0;
	Candidate* result = nullptr;
	void reSize();
public:
	VotingMachine(String constName, Date d, Time sTime, Time eTime);
	bool addCandidate(String cardName, String elecSymb);
	bool removeCandidate(String elecSymb);
	bool castVote(String elecSymbol);
	int candidateReport(String elecSymbol);
	Candidate* electionResult();
	VotingMachine(const VotingMachine&) = delete;
	VotingMachine& operator = (const VotingMachine&) = delete;
	~VotingMachine();

	void SetElectionDate(Date);
	Date getElectionDate();
	void getElectionStartTime(Time);
	Time getElectionStartTime();
	void getElectionEndTime(Time);
	Time getElectionEndTime();
	void setConstituencyName(String);
	String getConstituencyName();
	unsigned int getNumOfCandidates();
};
#endif
