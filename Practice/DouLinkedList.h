#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *nxt;
    Node *pre;
};

class DoubleLinkedList
{
public:
    Node *start;
    DoubleLinkedList()
    {
        start = nullptr;
    }

    Node *getNode()
    {
        Node *newNode = new Node();
        cout << "Enter data:";
        cin >> newNode->data;
        newNode->nxt = nullptr;
        newNode->pre = nullptr;
        return newNode;
    }

    void insertFirst()
    {
        cout << "Enter data for insert first: ";
        Node *newNode = getNode();
        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            newNode->nxt = start;
            start->pre = newNode;
            start = newNode;
        }
    }

    void insertLast()
    {
        cout << "Enter data for insert Last: ";
        Node *newNode = getNode();
        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            Node *temp = start;
            while (temp->nxt != nullptr)
            {
                temp = temp->nxt;
            }
            temp->nxt = newNode;
            newNode->pre = temp;
        }
    }

    int counter()
    {
        Node *temp = start;
        int counter = 1;
        while (temp->nxt != nullptr)
        {
            temp = temp->nxt;
            counter++;
        }
        return counter;
    }

    void insertMiddle()
    {
        cout << "Enter data for insert Middle: ";
        Node *newNode = getNode();
        if (start == nullptr)
        {
            start = newNode;
        }
        else
        {
            int position;
            cout << "Enter the position: ";
            cin >> position;
            if (position > 1 && position <= counter())
            {
                Node *temp = start;
                int ctr = 1;
                while (ctr > position - 1)
                {
                    temp = temp->nxt;
                    ctr++;
                }
                newNode->nxt = temp->nxt;
                newNode->pre = temp;
                temp->nxt->pre = newNode;
                temp->nxt = newNode;
            }
            else
                cout << "invalid position";
        }
    }

    void deleteFirst()
    {

        if (start == nullptr)
        {
            cout << "empty";
        }
        else
        {
            start = start->nxt;
            start->pre = nullptr;
        }
    }
    void deleteLast()
    {

        if (start == nullptr)
        {
            cout << "empty";
        }
        else
        {
            Node *temp = start;
            while (temp->nxt->nxt != nullptr)
            {
                temp = temp->nxt;
            }
            temp->nxt->pre = nullptr;
            temp->nxt = nullptr;
        }
    }

    void deleteMiddle()
    {
        cout << "Delete Middle: ";
        Node *newNode = getNode();
        if (start == nullptr)
        {
            cout << "empty";
        }
        else
        {
            int position;
            cout << "Enter the position: ";
            cin >> position;
            if (position > 1 && position <= counter())
            {
                Node *temp = start;
                int ctr = 1;
                while (ctr > position)
                {
                    temp = temp->nxt;
                    ctr++;
                }
                temp->pre->nxt=temp->nxt;
                temp->nxt->pre=temp->nxt;
            }
            else
                cout << "invalid position";
        }
    }

    void printNode(){
        Node* temp = start;
        while (temp!= nullptr)
        {
            cout<<temp->data;
            if(temp->nxt != nullptr){
                cout<<"->";
            }
            temp = temp->nxt;
        }
        
    }
};