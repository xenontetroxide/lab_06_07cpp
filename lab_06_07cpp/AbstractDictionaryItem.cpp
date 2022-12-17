#include "AbstractDictionaryItem.h"

AbstractDictionaryItem::AbstractDictionaryItem(const std::string itemName)
{
	name = itemName;
}

std::string AbstractDictionaryItem::getName() const
{
	return name;
}

void AbstractDictionaryItem::modify(const std::string itemName)
{
	name = itemName;
}
