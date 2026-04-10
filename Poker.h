//Henry Tan
//300102229

#pragma once
#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include "Card.h"
using namespace std;


class Poker
{
private:
	int numP;
	vector<string> suits;
	vector<vector<Card>> cards;
	vector<Card> table;
	vector<Card> deck;
public:	
	Poker();
	Poker(int num);
	int convertToInt(string);
	void add_card(int i);
	void add_to_table();
	void make_deck();
	void BubbleSort(vector<Card>& l);
	bool IsStraightFlush(vector<Card>& l);
	bool IsFourOfaKind(vector<Card> l);
	bool IsFullHouse(vector<Card> l);
	bool IsFlush(vector<Card> l);
	bool IsStraight(vector<Card>& l);
	bool IsThreeofaKind(vector<Card> l);
	bool IsTwoPairs(vector<Card> l);
	bool IsOnePair(vector<Card> l);
};

