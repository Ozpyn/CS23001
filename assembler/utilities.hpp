#ifndef UTILITIES_HPP_
#define UTILITIES_HPP_
////////////////////////////////////////////////////////////////////////////
//
// File: utilities.hpp
//
// Programmer: Gabriel Mingle
// Date:       Fall 2022
//

#include <new>
#include <cassert>
#include "stack.hpp"
#include "../string/string.hpp"

class utilities
{
public:
private:
};

String infixToPostfix(String);
String evalPostfix(String, std::ostream &);
String infixToPrefix(String);
String evalPrefix(String, std::ostream &);
bool isOperator(String);
String eval(String, String, String, std::ostream &);

#endif
