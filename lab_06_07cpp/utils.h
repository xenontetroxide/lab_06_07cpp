#pragma once
#include "Card.h"

#include <iostream>
#include <string>

int cardsCounter();

// Ñ++11 string formatting function
template<typename ... Args> std::string string_format(const std::string& format, Args ... args);

std::string format(const char* fmt, ...);

