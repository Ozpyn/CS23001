#include <iostream>
#include <cassert>
#include "string.hpp"

//===========================================================================
int main()
{

    {
        // Setup
        String a("Ke");
        String b("nt");
        String test("Kent");
        // Test
        String fin = a + b;
        // Verify
        assert(fin == "Kent");
        assert(test == "Kent");
        assert(fin == test);
        assert(a.length() == 2);
        assert(b.length() == 2);
        assert(test.length() == 4);
    }
    {
        // Setup
        String a;
        String b("Stat");
        String c('e');
        // Test
        String final = a + b + c;
        // Verify
        assert(final == "State");
    }
    {
        // Setup
        String final('T');
        String a("Force");
        // Test
        String end = final + a;
        final += a;
        // Verify
        assert(final == "TForce");
        assert(end == "TForce");
        assert(final == end);
    }
    {
        // S
        String c1('b');
        String c2('o');
        // T
        String end = c1 + c2 + c2;
        // V
        std::cerr << '\"' << end << '\"' << std::endl;
        assert(end == "boo");
    }
    {
        // (Special Characters)
        // S
        String s1("|p0gg3r5|::");
        String s2('.');
        // T
        String end = s1 + s2;
        // V
        assert(end == "|p0gg3r5|::.");
        assert((end.length() == 12) && (end.capacity() == 12));
    }
    {
        // S
        String c1("ab");
        String c2("xyz");
        String final1;
        String final2;
        // T
        final1 += c1;
        final1 += c2;
        final2 = c1 + c2;
        // V
        assert((final1 == "abxyz") && (final1.length() == 5) && (final1.capacity() == 5));
        assert((final2 == final1) && (final1.length() == final2.length()) && (final1.capacity() == final2.capacity()));
    }
    {
        String c1("THIS IS TO TEST SUPER LONG");
        String c2(", VERY LONG STRINGS!");
        String c3(" HeeBeeJeeBies");

        String final = c1;
        final += c2;
        String final2(final);
        final2 += c3;
        std::cerr << final << std::endl;
        assert(final2 == "THIS IS TO TEST SUPER LONG, VERY LONG STRINGS! HeeBeeJeeBies");
    }

    std::cout << "Done testing Concatenation." << std::endl;
    return 0;
}
