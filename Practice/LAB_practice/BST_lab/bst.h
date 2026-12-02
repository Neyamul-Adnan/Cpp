#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *left;
  Node *right;
};

Node *getNode(int item)
{
  Node *newNode = new Node();
  newNode->data = item;
  newNode->left = nullptr;
  newNode->right = nullptr;
  return newNode;
}

Node *insertRec(Node *temp, int item)
{
  if (temp == nullptr)
  {
    temp = getNode(item);
    return temp;
  }
  else if (item < temp->data)
  {
  }
}