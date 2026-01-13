//  Stack class test program
//
//  Tests: Push Pop
//

#include "stack.hpp"
#include <cassert>
#include <iostream>

//===========================================================================
int main()
{
    {
        // S
        stack<int> intStack;
        // T
        intStack.push(10);
        intStack.push(5);
        int temp1 = intStack.pop();
        int temp2 = intStack.pop();
        // V
        assert(temp1 == 5);
        assert(temp2 == 10);
        assert(intStack.empty());
    }
    {
        // S
        stack<char> charStack;
        // T
        charStack.push('G');
        charStack.push('o');
        charStack.push('o');
        charStack.push('g');
        charStack.push('l');
        charStack.push('e');
        charStack.push('!');
        char oldCh = charStack.pop();
        charStack.push('?');
        // V
        assert(oldCh == '!');
        assert(charStack.full());
    }

    std::cout << "Done testing Push Pop." << std::endl;
    return 0;
}
