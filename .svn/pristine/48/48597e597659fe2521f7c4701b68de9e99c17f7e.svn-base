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
    std::ostream &out = !outFile ? std::cout : outFile; // Ternary operators are very fun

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
        out << "InFix: " << chars << std::endl;
        String postFix(infixToPostfix(chars));
        out << "PostFix: " << postFix << std::endl;
        out << std::endl;
        // out << "PostFix: " << postFix << std::endl;
        // out << "Assembler: " << std::endl;
        evalPostfix(postFix, out);
        out << std::endl;
        in.getline(chars, 256);

        // Convert to assembler and output where and how necessary
    } while (!in.eof());
    inFile.close();
    outFile.close();

    std::cout << "Post Fix to Assembly conversion complete!" << std::endl;
    return 0;
}
