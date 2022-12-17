#pragma once
#include <iostream>

template <typename T>
class Counter
{
private:
	int id;
	static int maxId;
	static int nextId();
public:
	Counter();
	int getId() const
	{
		return id;
	};
	static int getMaxId();
	friend T;
};

template<typename T>
int Counter<T>::nextId()
{
	Counter<T>::maxId++;
	return Counter<T>::maxId;
}

template<typename T>
int Counter<T>::getMaxId()
{
	return Counter<T>::maxId;
}

template<typename T>
Counter<T>::Counter(void)
{
	id = Counter<T>::nextId();
}

// перегрузка оператора 
template<typename T>
std::ostream& operator<< (std::ostream& out, Counter<T>& classObj)
{
	out << classObj.getId();
	return out;
}