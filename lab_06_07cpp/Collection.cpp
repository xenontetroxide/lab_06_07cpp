#include "Collection.h"
#include "utils.h"
#include <iostream>
#include <exception>
#include <algorithm>

Collection::Collection(CardList& cards, User& author, Theme& theme, User& shared_with, bool archived)
{
    this->archived = archived;
    this->author = author;
    this->shared_with = shared_with;
    this->cards = cards;
}

void Collection::print()
{
    std::cout << "Коллекция:\n";
    std::cout << "\tАвтор: ";
    author.print();
    std::cout << "\tИмеет доступ: ";
    shared_with.print();
    std::cout << "\tКарточки: ";
    cards.print();
}

void Collection::updateList(CardList& cards)
{
    //this.cards = cards;
}

Collection::~Collection() {
}

void Collection::addShared(User& other)
{
    if (other.getId() != author.getId()) {
        shared_with = other;
    }
    else
        // use of exception firing
        throw std::exception("Can't share collection with it's author\n");
}

std::ostream& operator << (std::ostream& out, Collection& obj) {
    out << "Коллекция:\n"
        << "Автор: "
        << obj.author
        << "Имеет доступ: "
        << obj.shared_with
        << "Карточки: "
        << obj.cards
        << std::endl;
    return out;
}
