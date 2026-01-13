//  Stack class test program
//
//  Tests: Assign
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
        stack<int> intStack2;
        intStack.push(3);
        intStack.push(6);
        intStack.push(0);

        // T
        intStack2 = intStack;
        int a = intStack.pop();
        int b = intStack.pop();
        int c = intStack.pop();
        int d = intStack2.pop();
        int e = intStack2.pop();
        int f = intStack2.pop();
        // V
        assert(a == d);
        assert(b == e);
        assert(c == f);

        std::cout << "Done testing Assign." << std::endl;
        return 0;
    }
}