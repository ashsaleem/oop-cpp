#ifndef Candidate_H
#define Candidate_H
#include"String.h"
#include <cstdlib>
#include<iostream>
using namespace std;

class String;
class CMath;
class Date;
class Time;
class Candidate
{
	String name;
	String electionSymbol;
	unsigned int votes = 0;

public:
	Candidate(String n = " ", String es = " ") ;
	void castVote();
	unsigned int getVotes();
	void setName(String);
	String getName();
	void setElectionSymbol(String);
	String getElectionSymbol();
};


#endif
