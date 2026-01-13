#include <iostream>
#include <cassert>
#include "string.hpp"
#include <vector>

//===========================================================================
int main()
{
    {
        // Setup
        String str1("*Family*Feud");
        char ch = '*';
        // Test
        std::vector<String> stringVector = str1.split(ch);
        // Verify
        assert(stringVector[0] == "");
        assert(stringVector[1] == "Family");
        assert(stringVector[2] == "Feud");
    }
    {
        // Setup
        String str1("This-String-is-to-test-long-vectors");
        char ch = '-';
        // Test
        std::vector<String> stringVector = str1.split(ch);
        // Verify
        assert(stringVector[0] == "This");
        assert(stringVector[1] == "String");
        assert(stringVector[2] == "is");
        assert(stringVector[3] == "to");
        assert(stringVector[4] == "test");
        assert(stringVector[5] == "long");
        assert(stringVector[6] == "vectors");
    }
    {
        // Setup
        String str1("+has++many++empty++spaces++");
        char ch = '+';
        // Test
        std::vector<String> stringVector = str1.split(ch);
        // Verify
        assert(stringVector[0] == "");
        assert(stringVector[1] == "has");
        assert(stringVector[2] == "");
        assert(stringVector[3] == "many");
        assert(stringVector[4] == "");
        assert(stringVector[5] == "empty");
        assert(stringVector[6] == "");
        assert(stringVector[7] == "spaces");
        assert(stringVector[8] == "");
        assert(stringVector[9] == "");
    }
    {
        // S
        String str1;
        char ch = ' ';
        // T
        std::vector<String> stringVector = str1.split(ch);
        // V
        assert(stringVector[0] == "");
    }
    {
        // Setup
        String str1("antidisestablishmentarism is a real issue in politics today, this sentence is also super long.");
        char ch = ' ';
        // Test
        std::vector<String> stringVector = str1.split(ch);
        // Verify
        assert(stringVector[0] == "antidisestablishmentarism");
        assert(stringVector[1] == "is");
        assert(stringVector[2] == "a");
        assert(stringVector[3] == "real");
        assert(stringVector[4] == "issue");
        assert(stringVector[5] == "in");
        assert(stringVector[6] == "politics");
        assert(stringVector[7] == "today,");
        assert(stringVector[8] == "this");
        assert(stringVector[9] == "sentence");
        assert(stringVector[10] == "is");
        assert(stringVector[11] == "also");
        assert(stringVector[12] == "super");
        assert(stringVector[13] == "long.");
    }
    {
        // S
        String str1("131.123.47.176 - - [18/Sep/2002:12:05:29 -0400] \"GET /~darci/forstudents/at/ex2.html HTTP/1.0\" 200 5929");
        char ch = ' ';
        // T
        std::vector<String> stringVector = str1.split(ch);
        // V
        assert(stringVector[0] == "131.123.47.176");
        assert(stringVector[1] == "-");
        assert(stringVector[2] == "-");
        assert(stringVector[3] == "[18/Sep/2002:12:05:29");
        assert(stringVector[4] == "-0400]");
        assert(stringVector[5] == "\"GET");
        assert(stringVector[6] == "/~darci/forstudents/at/ex2.html");
        assert(stringVector[7] == "HTTP/1.0\"");
        assert(stringVector[8] == "200");
        assert(stringVector[9] == "5929");
    }
    {
        // S
        String str1("- /~darci/forstudents/at/ex2.html -");
        char ch = ' ';
        // T
        std::vector<String> stringVector = str1.split(ch);
        // V
        assert(stringVector[0] == "-");
        assert(stringVector[1] == "/~darci/forstudents/at/ex2.html");
        assert(stringVector[2] == "-");
    }

    std::cout << "Done testing Split." << std::endl;
    return 0;
}
