#include <iostream>
#include "cirQueue.h"
using namespace std;

int main()
{
    cout << "_____Circular Queue_____" << endl;
    cout << "enter size: ";
    int size;
    cin >> size;

    cirQueue *cq = new cirQueue(size);

    cout << "enter queue items:____" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "enter item: ";
        int item;
        cin>>item;
        cq->enqueue(item);
    }

    cout << "queue items are______: " << endl;
    cq->print();

    cq->dequeue();
    cout << "After dequeue, queue items are______: " << endl;
    cq->print();
}