#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        // Test
        String a("Ke");
        String b("nt");
        // Verify
        assert(a == "Ke");
        assert(b == "nt");
    }
    {
        // S
        // T
        String first("Your");
        String last("Mother");
        // V
        assert(first == "Your");
        assert(last == "Mother");
    }
    {
        // S
        // T
        String first("012345678901234567890123456789");
        // V
        assert(first == "012345678901234567890123456789");
    }
    {
        // S

        // T
        String longboi("antidisestablishmentarism");
        // V
        assert(longboi == "antidisestablishmentarism");
    }

    std::cout << "Done testing Character Array Constructor." << std::endl;
    return 0;
}