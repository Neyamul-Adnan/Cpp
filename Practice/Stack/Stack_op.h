#include <iostream>
using namespace std;

class Stack
{
    int *stack;
    int top;
    int length;

    Stack(int size)
    {
        stack = new int[length];
        top = 0;
        length = size;
    }

    void push(int item)
    {
        if (top == length)
        {
            cout << "stack full";
        }
        else
        {
            stack[top] = item;
            top++;
        }
    }

    void pop()
    {
        if (top == 0)
        {
            cout << "stack empty";
        }
        else
        {
            top--;
        }
    }

    void peek()
    {
        if (top == 0)
        {
            cout << "stack empty";
        }
        else
        {
            cout << stack[top - 1];
        }
    }

    void printStack()
    {
        if (top == 0)
        {
            cout << "stack empty";
        }
        else
        {
            for (int i = top - 1; i >= 0; i--)
            {
                cout << stack[i];
            }
        }
    }
};