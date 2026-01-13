#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        // Test
        String final;
        // Verify
        assert(final[0] == '\0');
    }

    std::cout << "Done testing Default Constructor." << std::endl;
    return 0;
}