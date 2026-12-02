#include <iostream>
#include "linearQueue.h"
using namespace std;

int main()
{
    cout << "_____Linear Queue_____" << endl;
    cout << "Enter queue size: ";
    int size;
    cin >> size;

    linearQueue *q = new linearQueue(size);

    cout << "Enter queue elements: "<<endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Enter item: ";
        int item;
        cin >> item;
        q->enqueue(item);
    }

    cout<<"The elements are :"<<endl;
    q->print();

    cout<<"After dequeue:"<<endl;
    q->dequeue();

    cout<<"The elements are :"<<endl;
    q->print();

   
}