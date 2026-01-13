#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String s1("Aaa");
        String s2("Bbb");
        // Test
        bool final = s1 < s2;
        bool final2 = s1 > s2;
        bool final3 = s1 <= s2;
        bool final4 = s1 >= s2;
        // Verify
        assert(final == true);
        assert(final2 == false);
        assert(final3 == true);
        assert(final4 == false);
    }

    std::cout << "Done testing Less Than." << std::endl;
    return 0;
}
