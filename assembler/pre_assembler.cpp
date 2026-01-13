#include <cstdlib>
#include <iostream>
#include <fstream>
#include <vector>
#include "string.hpp"
#include "utilities.hpp"

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > 3)
    {
        std::cerr << "Wrong Number of Arguments" << std::endl;
        std::cerr << "Usage: " << argv[0] << " input output(optional)" << std::endl;
        exit(1);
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
        out << "InFix: " << chars << std::endl;
        String preFix(infixToPrefix(chars));
        out << "PreFix: " << preFix << std::endl;
        out << std::endl;
        evalPrefix(preFix, out);
        out << std::endl;
        in.getline(chars, 256);
    } while (!in.eof());
    inFile.close();
    outFile.close();

    std::cout << "Pre Fix to Assembly conversion complete!" << std::endl;
    return 0;
}
