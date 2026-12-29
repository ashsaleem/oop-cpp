#include<iostream>
#include"String.h"
#include"Candidate.h"
#include <cstdlib>
using namespace std;


Candidate::Candidate(String n, String es ) :name(n), electionSymbol(es)
{};
void Candidate::castVote()
{
	votes++;
}
unsigned int Candidate::getVotes()
{
	return votes;
}
void Candidate::setName(String n)
{
	name = n;
}
String Candidate::getName()
{
	return name;
}
void Candidate::setElectionSymbol(String symb)
{
	electionSymbol = symb;
}
String Candidate::getElectionSymbol()
{
	return electionSymbol;
}
