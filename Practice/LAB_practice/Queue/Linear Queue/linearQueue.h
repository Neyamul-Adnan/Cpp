#include <iostream>
using namespace std;

class linearQueue
{

public:
    int *q;
    int font;
    int rear;
    int length;

    linearQueue(int size)
    {
        q = new int[length];
        font = 0;
        rear = 0;
        length = size;
    }

    void enqueue(int item)
    {
        if (rear == length)
        {
            cout << "full queue";
        }
        else
        {
            q[rear] = item;
            rear++;
        }
    }

    void dequeue()
    {
        if (rear == font)
        {
            cout << "empty queue";
        }
        else
        {
            font++;
        }
    }

    void print()
    {
        if (rear == font)
        {
            cout << "empty queue";
        }
        else
        {
            for (int i = font; i < rear; i++)
            {
                cout << q[i] << " ";
            }
        }
    }
};