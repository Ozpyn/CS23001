// File: utilities.cpp
// Programmer: Gabriel Mingle nclude "utilites.hpp"
//

#include "utilities.hpp"
#include <iostream>
#include <vector>
#include "stack.hpp"
#include "../string/string.hpp"

String infixToPostfix(String inFix)
{
    stack<String> convStack;
    std::vector<String> tokens = inFix.split(' ');
    int pos = 0;
    String token = tokens[pos];
    String final;
    char space = ' ';
    while (pos < (int)tokens.size() - 1)
    {
        if (token[0] == ')')
        {
            String right = convStack.pop();
            String oper = convStack.pop();
            String left = convStack.pop();
            final = left + space + right + space + oper;
            convStack.push(final);
        }
        else
        {
            if (token[0] != '(')
            {
                convStack.push(token);
            }
        }
        pos++;
        token = tokens[pos];
    }
    return convStack.pop();
}

String evalPostfix(String postFix, std::ostream &out)
{
    std::vector<String> pfVec = postFix.split(' ');
    stack<String> s;
    int pos = 0;
    int tmpNum = 0;
    while (pos < (int)pfVec.size())
    { // For each token in the postfix expression
        String t = pfVec[pos];
        pos++;
        if (isOperator(t))
        { // If an operator
            tmpNum++;
            String tmp = "TMP" + String((char)('0' + tmpNum));

            String rhs = s.pop();
            String lhs = s.pop();
            out << "\tLD\t" << lhs << std::endl;
            String ev = eval(lhs, t, rhs, out);
            out << "\tST\t" << tmp << std::endl;
            s.push(tmp); // Push the result of subexpression
        }
        else
        { // Must be operand so push it
            s.push(t);
        }
    }
    return s.pop(); // Final result is on TOS
}

String infixToPrefix(String inFix)
{
    stack<String> convStack;
    std::vector<String> tokens = inFix.split(' ');
    int pos = 0;
    String token = tokens[pos];
    String final;
    char space = ' ';
    while (pos < (int)tokens.size() - 1)
    {
        if (token[0] == ')')
        {
            String right = convStack.pop();
            String oper = convStack.pop();
            String left = convStack.pop();
            final = oper + space + left + space + right; // T
            convStack.push(final);
        }
        else
        {
            if (token[0] != '(')
            {
                convStack.push(token);
            }
        }
        pos++;
        token = tokens[pos];
    }
    return convStack.pop();
}

String evalPrefix(String preFix, std::ostream &out)
{
    std::vector<String> pfVec = preFix.split(' ');
    stack<String> s;
    int pos = (int)pfVec.size() - 1; // Iterating in reverse
    int tmpNum = 0;
    while (pos >= 0)
    {
        String t = pfVec[pos];
        pos--;
        if (isOperator(t))
        {
            tmpNum++;
            String tmp = "TMP" + String((char)('0' + tmpNum));

            String lhs = s.pop(); // lhs and rhs pop order swapped
            String rhs = s.pop();
            out << "\tLD\t" << lhs << std::endl;
            String ev = eval(lhs, t, rhs, out);
            out << "\tST\t" << tmp << std::endl;
            s.push(tmp);
        }
        else
        {
            s.push(t);
        }
    }
    return s.pop(); // Final result is on TOS
}

bool isOperator(String str)
{
    char ch = str[0];
    if (ch == '+' || ch == '-' || ch == '/' || ch == '*')
        return true;
    return false;
}

String eval(String left, String oper, String right, std::ostream &out)
{
    String retStr;
    if (oper[0] == '+')
    {
        out << "\tAD\t" << right << std::endl;
        retStr = left + oper + right;
    }
    else if (oper[0] == '-')
    {
        out << "\tSB\t" << right << std::endl;
        retStr = left + oper + right;
    }
    else if (oper[0] == '*')
    {
        out << "\tMU\t" << right << std::endl;
        retStr = left + oper + right;
    }
    else
    {
        out << "\tDV\t" << right << std::endl;
        retStr = left + oper + right;
    }
    return retStr;
}
