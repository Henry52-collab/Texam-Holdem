//Henry Tan
//300102229

#pragma once
#include"Poker.h"
class TexasHoldem:public Poker
{
private:
	int numP;
	vector<string> suits;
	vector<vector<Card>> cards;
	vector<Card> table;
	vector<Card> deck;
public:
	TexasHoldem();
	TexasHoldem(int);
	void deal();
	vector<string>hands();
	void add_card(int i);
	void make_deck();
	void add_to_table();
};

