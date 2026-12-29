#include<iostream>
#include"String.h"
#include"Candidate.h"
#include"VotingMachine.h"
#include"Date.h"
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	VotingMachine vMachine("PP-404", Date(1, 1, 3000), Time{ 0,0,0 }, Time{23,59,59 });

	vMachine.addCandidate("Aslam", "Racket");
	vMachine.addCandidate("Naeem", "Kulhara");
	vMachine.addCandidate("Ayesha", "abc");
	vMachine.addCandidate("Rabia", "zzz");
	vMachine.addCandidate("Abdul Wahab", "Hockey");
	vMachine.addCandidate("Manan", "TV");

	// Candidates can only be added before election day, so the date is moved to today for the demo
	time_t t = time(0);
	tm today = *localtime(&t);
	vMachine.SetElectionDate(Date(today.tm_mday, today.tm_mon + 1, today.tm_year + 1900));

	vMachine.castVote("zzz");
	vMachine.castVote("Kulhara");
	vMachine.castVote("zzz");
	vMachine.castVote("zzz");
	vMachine.castVote("Hockey");
	vMachine.castVote("Hockey");
	vMachine.castVote("zzz");
	vMachine.castVote("Hockey");
	vMachine.castVote("Hockey");

	cout << "Vote count so far for Hockey: " << vMachine.candidateReport("Hockey")<<endl;

	vMachine.castVote("Hockey");
	vMachine.castVote("Hockey");
	vMachine.castVote("TV");
	vMachine.castVote("abc");
	vMachine.castVote("Racket");

	cout << "Total candidates: "<< vMachine.getNumOfCandidates() << endl;

	Candidate* list = vMachine.electionResult();
	if (list != nullptr)
	{
		cout << "\n\n*******Election Results*******\n";
		cout << "1st Position : ";
		list[0].getElectionSymbol().display();
		cout << " : " << list[0].getVotes() << "\n";

		cout << "2nd Position : ";
		list[1].getElectionSymbol().display();
		cout << " : " << list[1].getVotes() << "\n";

		cout << "3rd Position : ";
		list[2].getElectionSymbol().display();
		cout << " : " << list[2].getVotes() << "\n";

		cout << "\n\n";
	}
	else
	{
		cout << " Result is null"<<endl;
	}

	return 0;

}
