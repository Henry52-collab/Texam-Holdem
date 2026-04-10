//Henry Tan
//300102229

#include "Card.h"

Card::Card() {
	rank = "";
	suit = "";
}
Card::Card(string s,string r) {
	suit = s;
	rank = r;
}

string Card::getSuit() {
	return suit;
}

string Card::getRank() {
	return rank;
}

void Card::setRank(string r) {
	rank = r;
}

void Card::setSuit(string s) {
	suit = s;
}

bool Card::operator<(Card other) {
	string left = getRank();
	string right = other.getRank();
	int l, r;
	if (left == "A")l = 1;
	else if (left == "T")l = 10;
	else if (left == "J")l = 11;
	else if (left == "Q")l = 12;
	else if (left == "K")l = 13;
	else l = stoi(left);
	if (right == "A")r = 1;
	else if (right == "T")r = 10;
	else if (right == "J")r = 11;
	else if (right == "Q")r = 12;
	else if (right == "K")r = 13;
	else r = stoi(right);
	
	return l < r;
}

bool Card::operator>(Card other) {
	string left = getRank();
	string right = other.getRank();
	int l, r;
	if (left == "A")l = 1;
	else if (left == "T")l = 10;
	else if (left == "J")l = 11;
	else if (left == "Q")l = 12;
	else if (left == "K")l = 13;
	else l = stoi(left);
	if (right == "A")r = 1;
	else if (right == "T")r = 10;
	else if (right == "J")r = 11;
	else if (right == "Q")r = 12;
	else if (right == "K")r = 13;
	else r = stoi(right);

	return l > r;
}

ostream& operator<<(ostream& os, Card& c) {
	os << c.getRank() << c.getSuit() << endl;
	return os;
}
