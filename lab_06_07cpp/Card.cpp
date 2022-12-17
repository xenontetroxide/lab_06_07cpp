#include "Card.h"
#include <iostream>
#include "Counter.h"


int Counter<Card>::maxId = 0;
//template class Counter<Card>;

Card::Card(const char* question, const char* answer, int box)
{
    this->question.assign(question);
    this->answer.assign(answer);
    this->box = box;
}

Card::Card(const std::string& question, const std::string& answer, int box)
{
    this->question.assign(question);
    this->answer.assign(answer);
    this->box = box;
}

void Card::read_card()
{
    if (this != nullptr) {
        //std::cout << "Введите код карточки: ";
        //std::cin >> id;
        std::cout << "Введите вопрос: ";
        std::cin >> question;
        std::cout << "Введите ответ: ";
        std::cin >> answer;

        std::cout << "Введите номер коробки: ";
        std::cin >> box;
    }
}

void Card::print_card()
{
    std::cout << *this;
}

void Card::modify_card(const char* question, const char* answer)
{
    this->question.assign(question);
    this->answer.assign(answer);
}

void Card::modify_card(const std::string& question, const std::string& answer)
{
    this->question.assign(question);
    this->answer.assign(answer);
}

Card::~Card()
{
    //free(card);
}

int Card::getId() const
{
    return id.getId();
}

void Card::setId(int newId)
{
    throw std::exception::exception("Нельзя менять id элемента");
    /*if (newId != 0)
        id = newId;
    else
        id = getNewId();*/
}

std::ostream& operator<<(std::ostream& out, Card& obj) {
    out << "Карточка #" << obj.id
        << "\n\tвопрос: " << obj.question
        << "\n\tответ: " << obj.answer << "\n";
    return out;
}

bool cardCompareById(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getId() <= b->getId();
}

bool cardCompareByIdRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getId() >= b->getId();
}

bool cardCompareByBox(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getBox() <= b->getBox();
}

bool cardCompareByBoxRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getBox() >= b->getBox();
}

bool cardCompareByName(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getName() <= b->getName();
}

bool cardCompareByNameRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b) {
    return a->getName() >= b->getName();
}

