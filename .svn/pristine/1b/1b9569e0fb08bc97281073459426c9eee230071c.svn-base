#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("Linux");
        char ch = 'n';
        // Test
        int final = a.findch(0, ch);
        // Verify
        assert(final == 2);
    }
    {
        // S
        String s1("Zemeckis");
        char ch = 'e';
        // T
        int final = s1.findch(2, ch);
        // V
        assert(final == 3);
    }
    {
        // S
        String s1("Bozo");
        char ch = 'p';
        // T
        int final = s1.findch(0, ch);
        // V
        assert(final == -1);
    }

    std::cout << "Done testing Find Character." << std::endl;
    return 0;
}
