/**
 * Gabriel  Mingle
 * bigint
 * CS 23001
 */

// bigint.h
#ifndef bigint_h
#define bigint_h

class bigint
{
public:
	static const int CAPACITY = 200; // Number of ints BigInt can hold
	int bigIntArray[CAPACITY];

	// Constructors
	bigint();				// Default Constructor
	bigint(int);			// Constructor given an int
	bigint(const char[]);	// Constructor given a character array
	bigint(const bigint &); // Copy Constructor

	// Comparisons
	friend bool operator==(const bigint &, const bigint &); // Compares two Big Ints
	friend bool operator==(const bigint &, int);			// Compares a Big Int and an int

	// Functionals
	friend bigint operator+(const bigint &, const bigint &); // Add two Big Ints
	friend bigint operator+(const bigint &a, char b[]);		 // Add a Big Int and a char array
	friend bigint operator*(const bigint &, const bigint &); // Multiply two Big Ints
	bigint timesDigit(int) const;							 // Multiply a bigint and an int
	bigint times10(int) const;								 // Multiply a bigint by a 10

	bigint &operator=(const bigint &); // Direct Assignment

	// In and out
	friend void operator<<(std::ostream &, const bigint &); // Outputs a Big Int to the outstream
	friend void operator>>(std::istream &, bigint &);		// Takes in a Big Int from the instream
	void debugPrint(std::ostream &) const;					// Prints a Big Int in a special way

	int operator[](const int) const; // Returns the digit of 10^i in the Big Int

	// Factorial
	static bigint nfact(int); // Calculates the factorial of an int
	int trailingZeros();	  // Counts the number of Trailing Zeros

private:
};

#endif