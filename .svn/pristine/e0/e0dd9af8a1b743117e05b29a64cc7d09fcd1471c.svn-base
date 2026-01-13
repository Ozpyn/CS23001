#include <iostream>
#include "string.hpp"

int main()
{

	{
		// Setup
		String s1("ab");
		String s2("ba");
		// Test
		bool final = s1 < s2;
		bool final2 = s2 < s1;
		// Verify
		assert(final == true);
		assert(final2 == false);
	}
	{
		// Setup
		char ch = 'a';
		String s1("a");
		String s2(ch);
		// Test
		bool final = s1 < s2;
		bool final2 = s2 < s1;
		bool final3 = ch < s1;
		bool final4 = ch < s2;
		// Verify
		assert(final == false);
		assert(final2 == false);
		assert(final3 == false);
		assert(final4 == false);
	}
	{
		// Setup
		String s1;
		String s2;
		// Test
		bool final = s1 < s2;
		// Verify
		assert(final == false);
	}
	{
		// Setup
		String s1("qwertyuiopasdfghjklzxcvbnm");
		String s2("qwertyuiopasdfghjklzxcvbn");
		// Test
		bool final = s2 < s1;
		// Verify
		assert(final == true);
	}
	std::cout << "Done Testing LessThan!\n";
	return 0;
}
