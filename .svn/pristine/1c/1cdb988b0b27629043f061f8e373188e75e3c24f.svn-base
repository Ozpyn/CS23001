//  Stack class test program
//
//  Tests: Copy Constructor
//

#include "stack.hpp"
#include <cassert>
#include <iostream>

//===========================================================================
int main()
{
    {
        // S
        stack<char> chStack;
        chStack.push('U');
        chStack.push('r');
        chStack.push('M');
        chStack.push('u');
        chStack.push('m');
        // T
        stack<char> chNewStack(chStack);
        // V
        assert(chNewStack.pop() == chStack.pop());
    }

    std::cout << "Done testing Copy Constructor." << std::endl;
    return 0;
}
