#include <iostream>
#include <sstream>
#include <fstream>
#include "bigint.hpp"

int main()
{
    std::ifstream infile("data1-1.txt");
    if (!infile.is_open())
    {
        std::cout << "Unable to open file\n";
    }
    while (!infile.eof())
    {
        bigint num1;
        bigint num2;
        infile >> num1;
        infile >> num2;
        bigint sum = num1 + num2;

        std::cout << num1;
        std::cout << "\n + \n";
        std::cout << num2;
        std::cout << "\n = \n";
        std::cout << sum;
        std::cout << "\n"
                  << std::endl;
    }
}