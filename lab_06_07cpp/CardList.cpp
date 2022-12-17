#include "CardList.h"
#include <algorithm>

CardList::CardList()
{
    cards = std::vector<std::shared_ptr<Card>>();
    cards.reserve(10);
}

void CardList::print()
{
    std::cout << *this;
}

void CardList::add_card(std::shared_ptr<Card>& card)
{
    cards.push_back(card);
}

void CardList::delete_card(int cardCode)
{
    //for (std::vector<std::shared_ptr<Card>>::iterator v : cards) {
    for (auto it = cards.begin(); it != cards.end(); ++it) {
        if ((*it)->getId() == cardCode) {
            cards.erase(it);
            break;
        }
    }
}

void CardList::clear()
{
    cards.clear();
}

CardList::~CardList()
{
    clear();
}

Card& CardList::operator++(int)
{
    std::shared_ptr<Card> obj = std::make_shared<Card>("", "", 0);
    add_card(obj);
    return *obj;
}

Card& CardList::operator++()
{
    std::shared_ptr<Card> obj = std::make_shared<Card>("", "", 0);
    add_card(obj);
    return *obj;
}

/*CardList& CardList::operator+(Card* obj) {
    add_card(obj);
    return *this;
}*/

std::ostream& operator<<(std::ostream& out, CardList& obj)
{
    out << "Список карточек:\n";
    for (std::shared_ptr<Card> v : obj.cards) {
        out << *v;
    }
    return out;
}

void CardList::sortcards(SortFunction* p)
{
    std::sort(cards.begin(), cards.end(), *p);
}

Card* CardList::findCard(int id)
{
    auto iter = std::find_if(
        cards.begin(), cards.end(), [&](auto& s) { return (s->getId() == id); }
    );
    if (iter != cards.end()) {
        return iter->get();
    }
    else {
        return nullptr;
    }
}
