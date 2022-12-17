#include "Card.h"
#include "CardList.h"
#include "Collection.h"
#include "Theme.h"
#include "User.h"
#include "utils.h"
#include <iostream>
#include <vector>
#include <array>
#include <locale.h>
#include "main.h"

int main() {
	setlocale(LC_ALL, "Russian");

	// создадим список умных указателей для объектов базового класса, чтобы не отслеживать их уничтожение 
	std::vector<std::shared_ptr<AbstractDictionaryItem>> items;
	std::shared_ptr<Theme> th = std::make_shared<Theme>("New theme");
	std::shared_ptr<User> u = std::make_shared<User>("New User");
	items.push_back(th);
	items.push_back(u);
	// вызов метода невиртуального базового класса, вызывающего виртуальный метод
	for (auto i : items) {
		i->getInfo();
		i->getId();
		(Theme * (*i))->getId();
	}

	CardList clist;

	for (int i = 0; i < 10; i++) {
		std::shared_ptr<Card> obj = std::make_shared<Card>(format("question #%d", i + 1), format("answer #%d!", i + 1), 11);
		clist.add_card(obj);
	}

	// sort cardlist by name in descending order
	std::cout << "\n--- sort cardlist by name in descending order ---\n";
	clist.sortcards(cardCompareByNameRev);
	std::cout << clist;
	// sort cardlist by id in ascending order
	std::cout << "\n--- sort cardlist by id in ascending order ---\n";
	clist.sortcards(cardCompareById);
	std::cout << clist;

	// searching for card by it's id
	std::cout << "\n--- searching for card by it's id ---\n";
	Card* value = clist.findCard(9);
	if (value != nullptr)
		value->print_card();

	Collection* col = new Collection(clist, *u, *th, *u, 0);
	col->print();

	clist.clear();

}