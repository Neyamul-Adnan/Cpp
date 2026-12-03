#include <iostream>
using namespace std;

int fact(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * fact(n - 1);
    }
}

int fibo(int index)
{
    if (index == 0)
    {
        return 1;
    }
    else if (index == 1)
    {
        return 1;
    }

    else
    {
        return fibo(index - 1) + fibo(index - 2);
    }
}

void printNum(int n)
{
    while (n > 0)
    {
        cout << n;
        printNum(n - 1);
    }
}

void printJava(int n)
{
    while (n > 0)
    {
        cout << "JAVA ";
        printJava(n - 1);
    }
}