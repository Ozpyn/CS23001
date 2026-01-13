#include <iostream>

void recurTail(int sub1, int sub2, int end)
{
    int newFib = sub1 + sub2;
    std::cout << newFib << ", ";
    if (newFib > end)
    {
        return;
    }
    recurTail(sub2, newFib, end);
    return;
}

int recurReg(int n)
{
    if (n == 1 || n == 0)
    {
        return n;
    }
    return recurReg(n - 1) + recurReg(n - 2);
}

int main()
{
    int a = 0;
    int b = 1;
    int end = 1000;
    int n = 10;
    std::cout << "Tail: " << a << ", " << b << ", ";
    recurTail(a, b, end);
    std::cout << "\n\n";
    std::cout << "Regular at position " << n << ": " << recurReg(n) << "\n\n";
    return 0;
};