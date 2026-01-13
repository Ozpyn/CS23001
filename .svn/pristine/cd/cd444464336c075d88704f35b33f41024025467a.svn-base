#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("Apple");
        String b("Bananas");
        // Test
        a.swap(b);
        // Verify
        assert(a != "Apple");
        assert(b != "Bananas");
        assert(a == "Bananas");
        assert(b == "Apple");
    }

    std::cout << "Done testing Swap Assign." << std::endl;
    return 0;
}
