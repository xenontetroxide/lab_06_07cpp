#include "Theme.h"
#include <string.h>
#include <iostream>

int Counter<Theme>::maxId = 0;
template class Counter<Theme>;

Theme::Theme(std::string name) : AbstractDictionaryItem(name)
{
    id = Counter<Theme>();
}

void Theme::print()
{
    std::cout << *this;
}

Theme& Theme::operator=(const AbstractDictionaryItem& obj)
{
    this->name = obj.getName();
    return *this;
}

void Theme::modify(std::string name)
{
    if (name != "")
        this->name = name;
}

std::ostream& operator << (std::ostream& out, Theme& obj) {
    out << "Тема #" << obj.id << ":\n" << obj.name << std::endl;
    return out;
}
