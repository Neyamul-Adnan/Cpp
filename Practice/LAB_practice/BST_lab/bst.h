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
    temp->left = insertRec(temp->left, item);
  }
  else if (item > temp->data)
  {
    temp->right = insertRec(temp->right, item);
  }
  return temp;
}

void insertHlp(Node *&root)
{
  cout << "Enter item for insert: ";
  int item;
  cin >> item;
  root = insertRec(root, item);
}

int minimum(Node *temp)
{
  while (temp->left != nullptr)
  {
    temp = temp->left;
  }
  return temp->data;
}

Node *deleteRec(Node *temp, int item)
{
  if (temp == nullptr)
  {
    return nullptr;
  }
  if (item < temp->data)
  {
    temp->left = deleteRec(temp->left, item);
  }
  else if (item > temp->data)
  {
    temp->right = deleteRec(temp->right, item);
  }
  else
  {
    // one child
    if (temp->left == nullptr && temp->right == nullptr)
    {
      return nullptr;
    }
    // one child
    if (temp->left == nullptr)
    {
      return temp->right;
    }
    else if (temp->right == nullptr)
    {
      return temp->left;
    }
    // two children
    int min = minimum(temp->right);
    temp->data = min;
    temp->right = deleteRec(temp->right, min);
  }
  return temp;
}

void deleteHlp(Node *&root)
{
  cout << "Enter item for delete: ";
  int item;
  cin >> item;
  root = deleteRec(root, item);
}

bool searchRec(Node *root, int item)
{
  if (root == nullptr)
  {
    return false;
  }
  else if (item < root->data)
  {
    return searchRec(root->left, item);
  }
  else if (item > root->data)
  {
    return searchRec(root->right, item);
  }
  else
    return true;
}

bool searchHlp(Node *root)
{
  cout << "Enter item for search: ";
  int item;
  cin >> item;
  return searchRec(root, item);
}

void preOrder(Node *temp)
{
  if (temp != nullptr)
  {
    cout << temp->data << " ";
    preOrder(temp->left);
    preOrder(temp->right);
  }
}

void inOrder(Node *temp)
{
  if (temp != nullptr)
  {

    inOrder(temp->left);
    cout << temp->data << " ";
    inOrder(temp->right);
  }
}

void postOrder(Node *temp)
{
  if (temp != nullptr)
  {

    postOrder(temp->left);
    postOrder(temp->right);
    cout << temp->data << " ";
  }
}

int Q[100];
void levelOrder(Node *temp, int index)
{
  if (temp != nullptr)
  {
    Q[index] = temp->data;
    levelOrder(temp->left, 2 * index + 1);
    levelOrder(temp->right, 2 * index + 2);
  }
}

int printLevelOrder(Node *root)
{
  for (int i = 0; i < 100; i++)
  {
    Q[i] = -1;
  }

  levelOrder(root, 0);
  for (int i = 0; i < 100; i++)
  {
    if (Q[i] != -1)
    {
      cout << Q[i] << " ";
    }
  }
}