#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("Object");
        // Test
        String final(a);
        // Verify
        assert(final == "Object");
        assert(a == "Object");
        assert(final == a);
    }
    {
        // Setup
        String a('a');
        // Test
        String final(a);
        // Verify
        assert(final == "a");
        assert(a == "a");
        assert(final == a);
    }
    {
        // Setup
        String a("");
        // Test
        String final(a);
        // Verify
        assert(final == "\0");
        assert(a == "");
        assert(final == a);
    }

    std::cout << "Done testing Copy Constructor." << std::endl;
    return 0;
}