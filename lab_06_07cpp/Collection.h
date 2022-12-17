#pragma once
#include "Card.h"
#include "User.h"
#include "Theme.h"
#include "CardList.h"

class Collection {
private:
	CardList cards;
	User author;
	Theme theme;
	User shared_with;
	bool archived;

public:
	Collection(CardList& cards, User& author, Theme& theme, User& shared_with, bool archived);
	void print();
	//void modify(CardList& cards, User& author, Theme& theme, bool archived);
	void updateList(CardList& cards);
	~Collection();

	void addShared(User& other);
	friend std::ostream& operator << (std::ostream& out, Collection& obj);
};

std::ostream& operator << (std::ostream& out, Collection& obj);

