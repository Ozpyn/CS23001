#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String s1("California");
        String test("forn");
        // Test
        String final = s1.substr(3, 7);
        // Verify
        assert(final == "iforn");
    }
    {
        // S
        String s1("Panda");
        // T
        String final = s1.substr(0, 3);
        // V
        assert(final == "Pand");
    }
    {
        // S
        String s1("Pandas");
        // T
        String final = s1.substr(3, 4);
        // V
        assert(final == "da");
    }
    {
        // S
        String str1("131.123.47.176 - - [18/Sep/2002:12:05:29 -0400] \"GET /~darci/forstudents/at/ex2.html HTTP/1.0\" 200 5929");
        // T
        String final = str1.substr(53, 83);
        // V
        std::cerr << final << '\n';
        assert(final == "/~darci/forstudents/at/ex2.html");
    }

    std::cout << "Done testing Substring." << std::endl;
    return 0;
}
