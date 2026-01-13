//  Stack class test program
//
//  Tests: Destructor
//

#include "stack.hpp"
#include <cassert>
#include <iostream>

//===========================================================================
int main()
{
    {
        stack<int> tbDestroyed;
    }

    std::cout << "Done testing Destructor." << std::endl;
    return 0;
}
