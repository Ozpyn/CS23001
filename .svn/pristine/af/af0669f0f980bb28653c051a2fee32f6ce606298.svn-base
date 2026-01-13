#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("charArray");
        String b('c');
        // Test
        String c("charArray");
        bool t1 = (a == "charArray");
        bool t2 = (b == 'c');
        bool t3 = (a == c);
        // Verify
        assert(t1);
        assert(t2);
        assert(t3);
    }
    {
        // S
        String a("not");
        String b('!');
        // T
        bool t1 = (a != "ton");
        bool t2 = (b != "1");
        bool t3 = (a != b);
        // V
        assert(t1);
        assert(t2);
        assert(t3);
    }
    {
        // S
        String a("true");
        String b("true");
        // T
        bool t1 = a == b;
        // V
        assert(t1);
    }

    std::cout << "Done testing Equal." << std::endl;
    return 0;
}