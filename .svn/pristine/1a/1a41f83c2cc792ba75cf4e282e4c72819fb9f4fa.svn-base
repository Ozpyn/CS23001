// Challenge - 10 pts extra credit
// Develop an algoithm to evaluate prefix expressions. Is it more complex than evaluating postfix? Why?
//
//
// Is it more complex than evaluating postfix? Why?
//
// No, one needs only to invert the process from start to end, to end to start (When compared to postfix)
// (Reading backwards)
//
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <vector>

#include "string.hpp"
#include "utilities.hpp"

////////////////////////////////////////////////////////////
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
    std::ostream &out = !outFile ? std::cout : outFile;

    if (!inFile)
    {
        std::cerr << "Error: Can not open " << argv[1] << std::endl;
        exit(2);
    }
    std::istream &in = inFile;
    char *chars = new char[256];
    in.getline(chars, 256);

    do
    {
        String inFix(chars);
        String postFix = infixToPrefix(inFix);
        out << postFix << std::endl;
        in.getline(chars, 256);

        // Convert to Postfix and output where and how necessary
    } while (!in.eof());
    inFile.close();
    outFile.close();

    std::cout << "In Fix to Pre Fix conversion complete!" << std::endl;
    return 0;
}
