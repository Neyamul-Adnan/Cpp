#include "bst.h"
#include <iostream>
using namespace std;

int main()
{
    Node *root = nullptr;

    cout << "Binary Search Tree" << endl;

    for (int i = 0; i <= 5; i++)
    {
        insertHlp(root);
    }

    cout << "______After insert______" << endl;

    cout << "Pre Order Traversal: ";
    preOrder(root);
    cout << endl;

    cout << "in Order Traversal: ";
    inOrder(root);
    cout << endl;

    cout << "post Order Traversal: ";
    postOrder(root);
    cout << endl;

    cout << "Level Order Traversal: ";
    printLevelOrder(root);
    cout << endl;

    if (searchHlp(root))
    {
        cout << "Item found" << endl;
    }
    else
        cout << "Item not found" << endl;

    deleteHlp(root);
    cout << "______After delete______" << endl;
    cout << "Pre Order Traversal: ";
    preOrder(root);
    cout << endl;

    cout << "in Order Traversal: ";
    inOrder(root);
    cout << endl;

    cout << "post Order Traversal: ";
    postOrder(root);
    cout << endl;

    cout << "Level Order Traversal: ";
    printLevelOrder(root);
    cout << endl;
}