#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String s1("gold");
        char ch = 't';
        char ch2 = 'l';
        // Test
        char fin = s1[0];
        s1[0] = ch;
        char fin2 = s1[0];
        s1[3] = ch2;
        char fin3 = s1[3];
        // Verify
        assert(fin == 'g');
        assert(fin2 == 't');
        assert(fin3 == 'l');
    }

    std::cout << "Done testing Subscript." << std::endl;
    return 0;
}
