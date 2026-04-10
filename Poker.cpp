//Henry Tan
//300102229

#include "Poker.h"
#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include<string>
#include"Card.h"
#include<map>
using namespace std;

void Poker::make_deck() {
	vector<string> suits{ "H","S","D","C" };
	vector<string> ranks{ "A", "2", "3", "4", "5", "6", "7", "8", "9", "T", "J", "Q", "K"};
	for (int x = 0; x < 13;x++) {
		for (int y = 0; y < 4; y++) {
			Card c(suits[y],ranks[x]);
			deck.push_back(c);
		}
	}
}
Poker::Poker() {
	make_deck();
	cout << deck.size() << endl;
	//next_permutation(deck.begin(), deck.end() - 1);
	numP = 2;
	vector<Card> l;
	for(int x = 0;x<2;x++)
		cards.push_back(l);
}

Poker::Poker(int num) {
	make_deck();
	//next_permutation(deck.begin(), deck.end());
	numP = num;
	vector<Card> l;
	for (int x = 0; x < num; x++) {
		cards.push_back(l);
	}
}

void Poker::add_card(int i) {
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

void Poker::add_to_table() {
	if (table.size() != 3 && deck.size() != 0) {
		table.push_back(deck[0]);
		deck.erase(deck.begin());
		return;
	}
	cout << "Unable to add card!" << endl;
}

//need fix
void Poker::BubbleSort(vector<Card>& l) {
	for (int i = 0; i < l.size() - 1; i++) {
		for (int j = 0; j < l.size() - i - 1; j++) {
			if (l[j] > l[j + 1]) {
				Card tmp = l[j + 1];
				l[j + 1] = l[j];
				l[j] = tmp;
			}
		}
	}
}

int Poker::convertToInt(string s) {
	if (s == "A") return 1;
	else if (s == "T")return 10;
	else if (s == "J")return 11;
	else if (s == "Q")return 12;
	else if (s == "K")return 13;
	else return stoi(s);
}
bool Poker::IsStraightFlush(vector<Card>& l) {
	BubbleSort(l);
	string suit;
	for (vector<Card>::iterator it = l.begin(); it != l.end() - 1; it++) {
		suit = (*it).getSuit();
		if ((*it).getSuit() != suit)return false;
		int left = convertToInt((*it).getRank());
		int right = convertToInt((*(it + 1)).getRank());
		if (right != left + 1)return false;
	}
	return true;
}

bool Poker::IsFourOfaKind(vector<Card> l) {
	map<string, int> m;
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		m.insert(pair<string,int>((*it).getRank(), 0));
	}
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		for (vector<Card>::iterator iter = l.begin(); iter != l.end(); iter++) {
			if ((*iter).getRank() == (*i).first) {
				(*i).second++;
			}
		}
	}
	for (map<string, int>::iterator mIt = m.begin(); mIt != m.end(); mIt++) {
		if ((*mIt).second == 4)return true;
	}
	return false;
}

bool Poker::IsFullHouse(vector<Card> l) {
	map<string, int> m;
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		m.insert(pair<string, int>((*it).getRank(), 0));
	}
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		for (vector<Card>::iterator iter = l.begin(); iter != l.end(); iter++) {
			if ((*iter).getRank() == (*i).first) {
				(*i).second++;
			}
		}
	}
	for (map<string, int>::iterator mIt = m.begin(); mIt != m.end(); mIt++) {
		if ((*mIt).second == 3) {
			for (map<string, int>::iterator nIt = m.begin(); nIt != m.end(); nIt++) {
				if ((*nIt).second == 2)return true;
			}
		}
	}
	for (map<string, int>::iterator mIt = m.begin(); mIt != m.end(); mIt++) {
		if ((*mIt).second == 2) {
			for (map<string, int>::iterator nIt = m.begin(); nIt != m.end(); nIt++) {
				if ((*nIt).second == 3)return true;
			}
		}
	}
	return false;
}

bool Poker::IsFlush(vector<Card> l) {
	string suit = (l[0]).getSuit();
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		if ((*it).getSuit() != suit)return false;
	}
	return true;
}

bool Poker::IsStraight(vector<Card>& l) {
	BubbleSort(l);
	for (vector<Card>::iterator it = l.begin(); it != l.end() - 1; it++) {
		int left = convertToInt((*it).getRank());
		int right = convertToInt((*(it + 1)).getRank());
		if (right != left + 1)return false;
	}
	return true;
}

bool Poker::IsThreeofaKind(vector<Card> l) {
	map<string, int> m;
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		m.insert(pair<string, int>((*it).getRank(), 0));
	}
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		for (vector<Card>::iterator iter = l.begin(); iter != l.end(); iter++) {
			if ((*iter).getRank() == (*i).first) {
				(*i).second++;
			}
		}
	}
	for (map<string, int>::iterator mIt = m.begin(); mIt != m.end(); mIt++) {
		if ((*mIt).second == 3)return true;
	}
	return false;
}

bool Poker::IsTwoPairs(vector<Card> l) {
	map<string, int> m;
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		m.insert(pair<string, int>((*it).getRank(), 0));
	}
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		for (vector<Card>::iterator iter = l.begin(); iter != l.end(); iter++) {
			if ((*iter).getRank() == (*i).first) {
				(*i).second++;
			}
		}
	}
	int counter = 0;
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		if ((*i).second == 2)counter++;
		if (counter == 2)return true;
	}
	return false;
}

bool Poker::IsOnePair(vector<Card> l) {
	map<string, int> m;
	for (vector<Card>::iterator it = l.begin(); it != l.end(); it++) {
		m.insert(pair<string, int>((*it).getRank(), 0));
	}
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		for (vector<Card>::iterator iter = l.begin(); iter != l.end(); iter++) {
			if ((*iter).getRank() == (*i).first) {
				(*i).second++;
			}
		}
	}
	int counter = 0;
	for (map<string, int>::iterator i = m.begin(); i != m.end(); i++) {
		if ((*i).second == 2)counter++;
		if (counter == 1)return true;
	}
	return false;
}