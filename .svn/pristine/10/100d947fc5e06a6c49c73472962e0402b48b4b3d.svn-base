#include <iostream>
#include <sstream>
#include <fstream>

int main()
{
    std::ifstream infile("fileio-data-1.txt");
    std::ifstream intextfile("fileio-text.txt");
    if (!infile.is_open())
    {
        std::cout << "Unable to open file\n";
    }
    int num1 = 0, num2 = 0;
    char ch;
    // Reads until a space
    do
    {
        intextfile.get(ch);
        // either ; or a num, skips spaces
        if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r')
            break;

        std::cout << ch;
    } while (!intextfile.eof());
    std::cout << '\n'
              << '\n';
    // Reads First Number
    do
    {
        infile.get(ch);
        // either ; or a num, skips spaces
        if (ch == ';')
            break;
        if (ch >= '0' && ch <= '9')
        {
            int digit = ch - int('0');
            num1 *= 10;
            num1 += digit;
        }
    } while (!infile.eof());
    std::cout << num1;

    std::cout << " + ";
    // Reads Second Number
    do
    {
        infile.get(ch);
        // either ; or a num
        if (ch == ';')
            break;
        if (ch >= '0' && ch <= '9')
        {
            int digit = ch - int('0');
            num2 *= 10;
            num2 += digit;
            // std::cout << digit;
        }
    } while (!infile.eof());
    std::cout << num2;
    std::cout << " = ";
    int sum = num1 + num2;
    std::cout << sum;
    std::cout << '\n';

    // Prints Remaining
    // while (infile >> ch)
    // {
    //     std::cout << ch;
    // }

    // Handle Spaced

    // Add the Numbers
}