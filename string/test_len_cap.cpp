#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String st("Four");
        // Test
        int len = st.length();
        int cap = st.capacity();
        // Verify
        assert(len == 4);
        assert(cap == len);
    }
    {
        // S
        String empt;
        // T
        int len = empt.length();
        int cap = empt.capacity();
        // V
        assert(len == 0);
        assert(cap == len);
    }

    std::cout << "Done testing Length and Capacity." << std::endl;
    return 0;
}
