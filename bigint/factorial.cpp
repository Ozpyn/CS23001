#include <iostream>
#include "bigint.hpp"

int main()
{
    bigint factNum;
    int num = 100;
    factNum = bigint::nfact(num); // Multiplies every int 1-num and returns the result as a bigint
    std::cout << factNum;
    std::cout << std::endl;
    int numOfZero = factNum.trailingZeros(); // Counts from index 0 up until an int other than 0 is read
    std::cout << numOfZero;
    std::cout << std::endl;
}