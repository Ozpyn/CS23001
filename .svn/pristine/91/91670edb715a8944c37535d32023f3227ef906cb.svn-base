/**
 * Gabriel (ozpyn) Mingle
 * string
 * CS 23001
 */

#include "string.hpp"
#include <iostream>
#include <vector>

String::String() // Empty string; Could probably also clear a String Object
{
    stringSize = 1;
    str = new char[stringSize];
    str[0] = '\0';
}
String::String(char ch) // String('x')
{
    if (ch != '\0')
    {
        stringSize = 2;
        str = new char[stringSize];
        str[0] = ch;
        str[1] = '\0';
    }
    else
    {
        stringSize = 1;
        str = new char[stringSize];
        str[0] = '\0';
    }
}
String::String(const char chrArr[]) // String("abcd")
{
    int tempSize = 0;
    while (chrArr[tempSize] != '\0')
        tempSize++;
    stringSize = tempSize + 1;
    str = new char[stringSize];
    for (int i = 0; i < stringSize; i++)
        str[i] = chrArr[i];
    str[stringSize - 1] = '\0';
}
String::String(const String &aStr) // Copy Constructor
{
    stringSize = aStr.stringSize;
    str = new char[stringSize];
    for (int i = 0; i < stringSize; i++)
        str[i] = aStr[i];
    str[stringSize - 1] = '\0';
}
String::~String() // Destructor
{
    delete[] str;
}
void String::swap(String &swStr) // Constant time swap
{
    String tempStr = swStr;
    String tempStr2(str);
    swStr = tempStr2;
    *this = tempStr;
}
String &String::operator=(String assignStr) // Assignment Copy
{
    delete[] str; // Clears String
    stringSize = assignStr.stringSize;
    str = new char[stringSize];
    for (int i = 0; i < capacity(); i++)
        str[i] = assignStr[i];
    str[stringSize - 1] = '\0';
    return *this;
}

int String::capacity() const // Max chars that can be stored
{
    return stringSize - 1;
}
int String::length() const // Number of char in string
{
    int num = 0;
    while (str[num] != '\0')
        num++;
    return num;
}
char &String::operator[](int index) // Accessor/Modifier
{
    char *ptr;
    ptr = &str[index];
    return *ptr;
}
char String::operator[](int index) const // Accessor
{
    return str[index];
}

String &String::operator+=(const String &addStr) // Concatenation
{
    int totLen = length() + addStr.length() + 1;
    char *chs = new char[totLen];
    int pos = 0;
    for (int i = 0; i < length(); i++)
    {
        if (str[i] != '\0')
        {
            chs[i] = str[i];
        }
        pos++;
    }
    for (int j = 0; j < addStr.length(); j++)
    {
        if (addStr[j] != '\0')
        {
            chs[pos + j] = addStr[j];
        }
    }
    if (stringSize > 1)
        delete[] str;
    chs[totLen - 1] = '\0';
    str = chs;
    stringSize = totLen;
    return *this;
}
bool String::operator==(const String &compStr) const
{
    bool isEqual = (length() == compStr.length());
    for (int i = 0; i < length(); i++)
        if (str[i] != compStr[i])
            isEqual = false;
    return isEqual;
}
bool String::operator<(const String &compStr) const
{
    bool isLess = (false);
    for (int i = 0; i < length(); i++)
        if (str[i] < compStr[i])
            return true;
        else if (str[i] == compStr[i])
            isLess = false;
        else
            return false;
    if (!isLess)
        return (length() < compStr.length());
    return (isLess);
}
String String::substr(int start, int end) const // Sub from staring to ending positions
{
    if (start > end) // Returns empty String by default if index order is incorrect aka out of bounds
    {
        String blank("");
        return blank;
    }

    int charNum = end - start + 1; // all characters and null term char
    char chars[charNum];           // Empty character array length of string (might be 1 large)
    for (int i = 0; i < charNum; i++)
        chars[i] = str[start + i];
    chars[charNum] = '\0';

    return String(chars);
}
int String::findch(int index, char ch) const // Location of charater starting at a position
{
    for (int i = index; i < length(); i++)
        if (ch == str[i])
            return i;
    return -1;
}
int String::findstr(int index, const String &givStr) const // Location of string starting at a position
{
    int foundAt = -1;
    for (int i = index; i < length(); i++)
    {
        int numCorrect = 0;
        for (int k = 0; k < givStr.length(); k++)
            if (str[i + k] == givStr[k])
                numCorrect++;
        if (numCorrect == givStr.length())
        {
            foundAt = i;
            break;
        }
    }
    return foundAt;
}
int charOccurances(const String &strA, char ch)
{
    int count = 0;
    for (int i = 0; i < strA.length(); i++)
        if (strA[i] == ch)
            count++;
    return count;
}

std::vector<String> String::split(char ch) const // Vector Shenanegans
{
    std::vector<String> vec;
    int start = 0;
    int end = findch(start, ch);
    while (end != -1)
    {
        if (start > length())
            break;
        vec.push_back(substr(start, end - 1));
        start = end + 1;
        end = findch(start, ch);
    }
    vec.push_back(substr(start, length() - 1));
    return vec;
}

int String::toInt()
{
    int strInt = 0;
    for (int i = 0; i < length(); i++)
    {
        int temp = str[i] - int('0');
        strInt = temp + (strInt * 10);
    }
    return strInt;
}
char *String::toCharArr()
{
    return str;
}

std::istream &operator>>(std::istream &in, String &word) // Takes the input and extrapolates a String object
{
    word = String();
    char ch = '0';
    do
    {
        in.get(ch);
        if (ch == '\0' || ch == '\n' || ch == '\r' || ch == '\t' || ch == ' ')
            break;
        else
            word += ch;
    } while (!in.eof());
    return in;
}
std::ostream &operator<<(std::ostream &out, const String &word)
{
    for (int i = 0; i <= word.length(); i++)
        if (word[i] != '\0')
            out << word[i];
    return out;
}

String operator+(String a, const String &b) // Acts as concatenation
{
    String finish = a;
    finish += b;
    return finish;
}
bool operator==(const char ch[], const String &st)
{
    return (st == String(ch));
}
bool operator==(char ch, const String &st)
{
    return (st == String(ch));
}
bool operator<(const char ch[], const String &st)
{
    return (String(ch) < st);
}
bool operator<(char ch, const String &st)
{
    return (String(ch) < st);
}
bool operator<=(const String &a, const String &b)
{
    return ((a < b) || (a == b));
}
bool operator!=(const String &a, const String &b)
{
    return !(a == b);
}
bool operator>=(const String &a, const String &b)
{
    return !(a < b);
}
bool operator>(const String &a, const String &b)
{
    return !((a < b) || (a == b));
}