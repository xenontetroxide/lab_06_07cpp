#include "User.h"
#include <iostream>

int Counter<User>::maxId = 0;
template class Counter<User>;

User::User(std::string name) : AbstractDictionaryItem(name)
{
    id = Counter<User>();
}

// перегруженный абстрактный метод
void User::print()
{
    std::cout << *this;
}

// перегруженный виртуальный метод
void User::modify(const std::string name)
{
    if (name.size() < 4) {
        throw std::exception::exception("Недопустимое имя пользователя");
    }
    else
        this->name = name;
}

/*void User::delete_user(User* user)
{
    if (user != nullptr) {
        free(user);
        user = nullptr;
    }
}*/

User& User::operator=(const AbstractDictionaryItem& obj)
{
    this->name = obj.getName();
    return *this;
}

std::ostream& operator << (std::ostream& out, User& obj) {
    out << "Информация о пользователе " << obj.id << ":\n"
        << "name: " << obj.name << std::endl;
    return out;
}
