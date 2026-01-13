#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String st1;
        String st2;
        // Test
        std::cout << "Type \"String\":";
        std::cin >> st1;
        std::cout << "Type \"Yoda\":";
        std::cin >> st2;
        // Verify Visually
        assert(st1 == "String");
        assert(st2 == "Yoda");
    }

    std::cout << "Done testing Input." << std::endl;
    return 0;
}
