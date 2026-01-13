/**
 * Gabriel  Mingle
 * bigint
 * CS 23001
 */

#include <iostream>
#include "bigint.hpp"

bigint::bigint() // Makes a default Big Int filled with zeros
{
	for (int a = CAPACITY - 1; a > -1; a--)
	{
		bigIntArray[a] = 0;
	}
}
bigint::bigint(int num) // Converts an int to a Big Int
{
	int tempNum = num;
	for (int a = CAPACITY - 1; a > -1; a--)
	{
		bigIntArray[a] = tempNum % 10;
		tempNum /= 10;
	}
}
bigint::bigint(const char num[]) // Converts a char array to a Big Int
{
	for (int a = CAPACITY - 1; a > -1; a--)
	{
		bigIntArray[a] = 0;
	}

	// bigint();
	int i = 0;
	while (num[i] != 0)
	{
		++i;
	}

	for (int a = 0; a < i; a++)
	{
		int intNum = int(num[a]) - int('0');
		bigIntArray[CAPACITY - (i - a)] = intNum;
	}
}
bigint::bigint(const bigint &bi) // Copy Constructor
{
	for (int a = 0; a < bi.CAPACITY; a++)
	{
		bigIntArray[a] = bi.bigIntArray[a];
	}
}

bool operator==(const bigint &a, const bigint &b) // Checks if two Big Ints are equal
{
	for (int i = a.CAPACITY - 1; i > -1; i--)
	{
		if (a.bigIntArray[i] != b.bigIntArray[i])
		{
			return false;
		}
	}
	return true;
}
bool operator==(const bigint &a, int b) // Checks if a Big Int and an int are equal
{
	bigint temp(b);
	return a == temp;
}
bigint operator+(const bigint &a, const bigint &b) // Institutes a way to add Big Ints
{
	bigint sum(0);
	int temp;
	for (int i = a.CAPACITY - 1; i > -1; i--)
	{
		temp = a.bigIntArray[i] + b.bigIntArray[i] + sum.bigIntArray[i];
		sum.bigIntArray[i] = temp % 10;
		sum.bigIntArray[i - 1] = temp / 10;
	}
	return sum;
}
bigint operator+(const bigint &a, int b) // Allows one to add an int to a Big Int
{
	bigint tempbigint(b);
	return a + tempbigint;
}
bigint operator+(const bigint &a, char b[]) // Allows one to add a character array to a Big Int
{
	bigint tempbigint(b);
	return a + tempbigint;
}
bigint operator*(const bigint &a, const bigint &b) // Institutes a way to multiply Big Ints
{
	bigint temp(0);
	bigint product(0);
	for (int i = a.CAPACITY - 1; i > -1; i--)
	{
		temp = a.timesDigit(b[i]);
		product = product + temp.times10(i);
	}
	return product;
}
bigint bigint::timesDigit(int digit) const // Multiplies bigint by an int
{
	bigint temp(0);
	for (int i = temp.CAPACITY - 1; i >= 0; i--)
	{
		int product = bigIntArray[i] * digit;
		product += temp.bigIntArray[i];
		temp.bigIntArray[i] = product % 10;
		temp.bigIntArray[i - 1] = product / 10;
	}
	return temp;
}
bigint bigint::times10(int expon) const // Acts as a left shift operator
{
	bigint temp(0);
	for (int j = temp.CAPACITY - 1; j > expon; j--)
	{
		temp.bigIntArray[j - expon] = bigIntArray[j];
	}
	return temp;
}
bigint &bigint::operator=(const bigint &a) // Makes target equal source
{
	for (int i = 0; i < a.CAPACITY; i++)
	{
		bigIntArray[i] = 0;
		bigIntArray[i] = a.bigIntArray[i];
	}
	return *this;
}
void bigint::debugPrint(std::ostream &out) const // Prints every digit of the Big Int
{
	for (int i = 0; i < CAPACITY; i++)
	{
		out << bigIntArray[i] << '|';
		if (i % 80 == 0)
		{
			out << "\n";
		}
	}
	out << std::endl;
}
void operator<<(std::ostream &out, const bigint &bi) // Allows for a Big Int to be put in the outstream
{
	bool leadZero = true;
	for (int i = 0; i < bi.CAPACITY; i++)
	{
		if (bi.bigIntArray[i] != 0 && leadZero)
		{
			leadZero = false;
			out << bi.bigIntArray[i];
		}
		else if (!leadZero)
		{
			out << bi.bigIntArray[i];
		}
	}
	if (leadZero)
	{
		out << 0;
	}
	return;
}
void operator>>(std::istream &in, bigint &bi) // Allows a Big Int to be made from the instream
{
	char ch;
	int place = 1;
	bigint invert(0);
	do
	{
		// Takes input from provided
		in.get(ch);
		// either ; or a num, skips spaces
		if (ch >= '0' && ch <= '9')
		{
			int digit = ch - int('0');
			bigint temp = bi;
			invert.bigIntArray[invert.CAPACITY - place] = digit;
			place++;
		}
		else if (ch == ';')
		{
			break;
		}
	} while (!in.eof());
	// Inverts the bigint
	for (int i = 1; i < place; i++)
	{
		bi.bigIntArray[bi.CAPACITY - place + i] = invert.bigIntArray[invert.CAPACITY - i];
	}
	// Prepares input for any following bigints
	if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r' || ch == ';')
	{
		in.get(ch);
	}
}
int bigint::operator[](int index) const // Returns digit at the index of a given int
{
	return bigIntArray[CAPACITY - 1 - index];
}
bigint bigint::nfact(int num) // Calculates and Returns factorial of num
{
	bigint temp(1);
	for (int i = 1; i <= num; i++)
	{
		temp = temp * i;
	}
	return temp;
}
int bigint::trailingZeros() // Counts the number of zeros in a bigint before encountering a different number
{
	int indexOfZero = CAPACITY - 1;
	while (bigIntArray[indexOfZero] == 0)
	{
		indexOfZero--;
	}
	int numOfZero = (CAPACITY - 1) - indexOfZero;
	return numOfZero;
}