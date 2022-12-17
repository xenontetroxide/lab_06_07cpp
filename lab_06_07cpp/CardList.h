#pragma once
#include "Card.h"
#include <set>
#include <vector>

class CardList {
private:
	std::vector<std::shared_ptr<Card>> cards;
	//Card* card;
	//std::set<Card>::iterator prev;
	//std::set<Card>::iterator next;
public:
	CardList();
	~CardList();

	void print();
	//void add_card(Card* card);
	void add_card(std::shared_ptr<Card>& card);
	void delete_card(int cardCode);
	//++
	void clear();
	//++
	void sortcards(SortFunction* p);
	bool findCard(int id, Card** result);
	//CardList& findCards(std::string& criteria);

	Card& operator++(int);
	Card& operator++();

	//CardList& operator+(Card* obj);
	friend std::ostream& operator << (std::ostream& out, CardList& obj);
};

std::ostream& operator << (std::ostream& out, CardList& obj);
