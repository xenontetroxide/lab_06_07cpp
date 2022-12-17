#pragma once
#include "Counter.h"
#include "AbstractDictionaryItem.h"

class User : public AbstractDictionaryItem {
protected:
	Counter<User> id;
public:
	User() : AbstractDictionaryItem() {}
	User(std::string name);

	void print();
	void modify(std::string name);
	//static void delete_user(User* user);
	int getId() const { return id.getId(); }

	User& operator= (const AbstractDictionaryItem& obj);
	friend std::ostream& operator << (std::ostream& out, User& obj);
};

std::ostream& operator << (std::ostream& out, User& obj);