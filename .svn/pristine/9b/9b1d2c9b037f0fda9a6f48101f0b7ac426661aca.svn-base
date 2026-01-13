// bigint Test Program
//
// Tests:  subscript, uses ==
//
// NEED TO IMPLEMENT
//
#include <iostream>
#include <cassert>
#include "bigint.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        bigint bi(4);

        // Test
        int digit = bi[0];

        // Verify
        assert(bi == 4);
        assert(digit == 4);
    }
    {
        // Setup
        bigint bi(10);
        bigint bi2(102);
        bigint result;

        // Test
        result = bi + bi2;
        int digit = result[1];

        // Verify
        assert(result == 112);
        assert(digit == 1);
    }
    {
        // Setup
        bigint bi(8675309);
        bigint bi2(12);
        bigint result;

        // Test
        result = bi + bi2;
        int digit = result[4];
        int digit2 = result[0];

        // Verify
        assert(result == 8675321);
        assert(digit == 7);
        assert(digit2 == 1);
    }

    // Add test cases!!

    std::cout << "Done testing subscript." << std::endl;
    return 0;
}
