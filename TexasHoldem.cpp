//Henry Tan
//300102229

#include "TexasHoldem.h"
#include<algorithm>
#include"Poker.h"
#include<vector>
#include<string>

using namespace std;

void TexasHoldem::make_deck() {
	vector<string> suits{ "H","S","D","C" };
	vector<string> ranks{ "A", "2", "3", "4", "5", "6", "7", "8", "9", "T", "J", "Q", "K" };
	for (int x = 0; x < 13; x++) {
		for (int y = 0; y < 4; y++) {
			Card c(suits[y], ranks[x]);
			deck.push_back(c);
		}
	}
}

TexasHoldem::TexasHoldem() {
	make_deck();
	cout << deck.size() << endl;
	//next_permutation(deck.begin(), deck.end() - 1);
	numP = 2;
	vector<Card> l;
	for (int x = 0; x < 2; x++)
		cards.push_back(l);
}

TexasHoldem::TexasHoldem(int num) {
	make_deck();
	//next_permutation(deck.begin(), deck.end());
	numP = num;
	vector<Card> l;
	for (int x = 0; x < num; x++) {
		cards.push_back(l);
	}
}

void TexasHoldem::add_to_table() {
	if (table.size() != 3 && deck.size() != 0) {
		table.push_back(deck[0]);
		deck.erase(deck.begin());
		return;
	}
	cout << "Unable to add card!" << endl;
}

void TexasHoldem::deal() {
	for (int x = 0; x < numP; x++) {
		this->add_card(x);
		this->add_card(x);
	}
	for (int y = 0; y < 5; y++) {
		this->add_to_table();
	}
}

void TexasHoldem::add_card(int i) {
	if (i < 0 || i > numP) {
		cout << "Invalid index!" << endl;
		return;
	}
	if (cards[i].size() == 2) {
		cout << "This player already have a full hand!" << endl;
		return;
	}
	if (deck.size() != 0) {
		(cards[i]).push_back(deck[0]);
		deck.erase(deck.begin());
	}
}
vector<string> TexasHoldem::hands() {
	int i;
	vector <Card> allCards; //place all cards on the table and in the hand of the player into this vector
	vector<string> res;
	for (vector<Card>::iterator it = table.begin(); it != table.end(); it++) {
		allCards.push_back(*it);
	}
	for (int x = 0; x < cards.size(); x++) {
		for (int y = 0; y < cards[x].size(); y++) {
			allCards.push_back(cards[x][y]);
		}
	}
	vector <int> select(7);
	select[0] = select[1] = 0;
	select[2] = select[3] = select[4] = select[5] = select[6] = 1;
	do
	{
		vector <Card> pick;
		for (i = 0; i < 7; ++i)
			if (select[i] == 1) pick.push_back(allCards[i]);
		//pick is one possible selection, you can check it here
		if (IsStraightFlush(pick))res.push_back("StraightFlush");
		else if (IsFlush(pick))res.push_back("Flush");
		else if (IsFourOfaKind(pick))res.push_back("FourOfakind");
		else if (IsFullHouse(pick))res.push_back("FullHouse");
		else if (IsStraight(pick))res.push_back("Straight");
		else if (IsThreeofaKind(pick))res.push_back("ThreeofaKind");
		else if (IsTwoPairs(pick))res.push_back("TwoPairs");
		else if (IsOnePair(pick))res.push_back("OnePair");
		pick.clear();
	} while (next_permutation(select.begin(), select.end()));

	return res;
}