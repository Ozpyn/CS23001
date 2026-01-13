// bigint Test Program
//
// Tests:  times_10, uses ==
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
        //------------------------------------------------------
        // Setup fixture
        bigint bi(3);

        // Test
        bi = bi.timesDigit(1);

        // Verify
        assert(bi == 3);
    }
    {
        //------------------------------------------------------
        // Setup fixture
        bigint bi(69);

        // Test
        bi = bi.timesDigit(2);

        // Verify
        assert(bi == 138);
    }
    {
        //------------------------------------------------------
        // Setup fixture
        bigint bi(8675309);

        // Test
        bi = bi.timesDigit(5);

        // Verify
        assert(bi == 43376545);
    }

    // Add test cases as needed.

    std::cout << "Done testing bigint * digit" << std::endl;
    return 0;
}
