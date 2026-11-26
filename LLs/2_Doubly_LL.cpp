//? Doubly LinkedList (DLL)
#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val)
    {
        this->val = val;
        next = nullptr;
        prev = nullptr;
    }
};
class DLL
{
public:
    Node *head;
    Node *tail;
    DLL()
    {
        head = nullptr;
        tail = nullptr;
    }
};
int main()
{
    return 0;
}