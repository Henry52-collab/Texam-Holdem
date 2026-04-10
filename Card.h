#pragma once
#include<string>
#include<iostream>
using namespace std;
class Card
{
	friend ostream& operator<<(ostream&, Card&);
private:
	string suit;
	string rank;
public:
	Card(string,string);
	Card();
	string getRank();
	string getSuit();
	void setSuit(string suit);
	void setRank(string rank);
	bool operator<(Card other);
	bool operator>(Card other);
};

