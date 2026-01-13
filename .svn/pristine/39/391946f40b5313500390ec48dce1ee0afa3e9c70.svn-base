#include <cstdlib>
#include <fstream>
#include <vector>
#include <iostream>
#include "../assembler/stack.hpp"
#include "../string/string.hpp"

//

String infixToPostfix(String inFix)
{
    stack<String> convStack;
    int start = 0, end = inFix.findch(start, ' ');
    String token = inFix.substr(start, end - 1);
    while (token != ";")
    {
        if (token == ")")
        {
            String right = convStack.pop();
            String oper = convStack.pop();
            String left = convStack.pop();
            convStack.push(oper + left + right);
        }
        else
        {
            if (token != "(")
            {
                convStack.push(token);
            }
        }
        start = end + 1;
        end = inFix.findch(start, ' ');
        token = inFix.substr(start, end - 1);
        if (end == -1)
        {
            token = inFix.substr(inFix.findch(0, ';'), inFix.findch(0, ';'));
        }
    }
    return convStack.top();
}

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > 3)
    { // Error if there are too few arguments in command line
        std::cerr << "Wrong Number of Arguments" << std::endl;
        std::cerr << "Usage: " << argv[0] << " input output(optional)" << std::endl;
        exit(1); // Exit with error
    }

    std::ifstream inFile(argv[1]);
    std::ofstream outFile(argv[2]);
    std::ostream &out = !outFile ? std::cout : outFile; // Ternary operators are very fun

    if (!inFile)
    {
        std::cerr << "Error: Can not open " << argv[1] << std::endl;
        exit(2);
    }
    std::istream &in = inFile;
    char chars[256];
    in.getline(chars, 256);
    do
    {
        String inFix(chars);
        out << "InFix: " << inFix << std::endl;
        out << "PostFix: " << infixToPostfix(inFix) << std::endl;
        out << std::endl;
        in.getline(chars, 256);

        // Convert to Postfix and output where and how necessary
    } while (!in.eof());
    inFile.close();
    outFile.close();

    std::cout << "In Fix to Post Fix conversion complete!" << std::endl;
    return 0;
}
