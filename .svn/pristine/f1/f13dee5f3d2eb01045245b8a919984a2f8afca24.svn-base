#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("Simply");
        String b("imp");
        // Test
        int final = a.findstr(0, b);
        // Verify
        assert(final == 1);
    }
    {
        // S
        String s1("Android");
        String s2("droid");
        // T
        int final = s1.findstr(4, s2);
        // V
        assert(final == -1);
    }
    {
        // S
        String s1("Fanta");
        String s2("mac");
        // T
        int final = s1.findstr(0, s2);
        // V
        assert(final == -1);
    }
    {
        // S
        String s1("Bananas");
        String s2("nas");
        // T
        int final = s1.findstr(0, s2);
        // V
        assert(final == 4);
    }

    std::cout << "Done testing Find String." << std::endl;
    return 0;
}
