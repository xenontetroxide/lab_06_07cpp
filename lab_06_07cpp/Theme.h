#pragma once
#include "Counter.h"
#include "AbstractDictionaryItem.h"

class Theme : public AbstractDictionaryItem {
private:
	Counter<Theme> id;

public:
	Theme() : AbstractDictionaryItem() {}
	Theme(std::string name);
	void print();
	void modify(std::string name);
	Theme& operator= (const AbstractDictionaryItem& obj);
	int getId() const { return id.getId(); }
	friend std::ostream& operator << (std::ostream& out, Theme& obj);
};

std::ostream& operator << (std::ostream& out, Theme& obj);