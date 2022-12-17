#pragma once
#include "utils.h"
#include "Counter.h"
#include <string>

class Card {
protected:
	Counter<Card> id;
	std::string	question;
	std::string	answer;
	int box;
	float last_checked;

public:
	Card(const char* question, const char* answer, int box);
	Card(const std::string& question, const std::string& answer, int box);
	void read_card();
	void print_card();
	void modify_card(const char* question, const char* answer);
	void modify_card(const std::string& question, const std::string& answer);
	~Card();

	// get/set id
	int getId() const;
	void setId(int newId = 0);

	int getBox() const {
		return box;
	}

	float getLastChecked() const {
		return last_checked;
	}

	std::string getName() const {
		return question;
	}

	// операторы сравнения для работы поиска и вставки в контейнер
	bool operator<(const Card& lk) const {
		return getId() < lk.getId();
	}

	bool operator<(const int lk) const {
		return getId() < lk;
	}

	friend int cardsCounter();
	friend std::ostream& operator<<(std::ostream& out, Card& obj);
};

std::ostream& operator<<(std::ostream& out, Card& obj);

typedef bool SortFunction(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareById(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareByIdRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareByBox(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareByBoxRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareByName(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

bool cardCompareByNameRev(std::shared_ptr<Card> a, std::shared_ptr<Card> b);

/*
struct SortFunction {
	bool operator() {

	}
};*/