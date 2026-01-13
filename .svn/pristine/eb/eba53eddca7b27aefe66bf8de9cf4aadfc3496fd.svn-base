// The next part of the assignment is an exercise about constructor and assignment calls.
// Your job is to write a small program (a class, an impl, and a main) that calls copy, default, assignment, and destructor.
// It should output a message every time one of these are called: "Called ".
// After you've done so, we'll look at an example on the projector and ask
// a few questions about how objects are constructed and deleted in an example written by the lab instructors.

#include <iostream>
#include "obj.hpp"

obj::obj() // Default Constructor
{
    std::cout << "Called Default\n";
}
obj::obj(const obj &oj) // Copy Constructor
{
    std::cout << "Called Copy\n";
}
obj &obj::operator=(obj oj) // Assignment
{
    std::cout << "Called Assignment\n";
    return *this;
}
obj::~obj() // Destructor
{
    std::cout << "Called Destructor\n";
}
