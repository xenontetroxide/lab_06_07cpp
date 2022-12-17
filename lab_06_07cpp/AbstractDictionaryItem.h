#pragma once
#include "Counter.h"
#include  <string>

// абстрактный базовый класс для словарей
class AbstractDictionaryItem
{
protected:
	std::string name;
public:
	AbstractDictionaryItem() { name = ""; }
	AbstractDictionaryItem(const std::string itemName);
	virtual ~AbstractDictionaryItem() = default;

	std::string getName() const;
	virtual void modify(const std::string itemName);
	virtual void print() = 0;
	virtual int getId() { return 0; };

	void getInfo() { print(); }
};

