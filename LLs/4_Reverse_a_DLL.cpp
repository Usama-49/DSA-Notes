//? Reverse a DLL
#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int data)
    {
        val = data;
        next = NULL;
        prev = NULL;
    }
};
void ReverseDLL(Node *&head, Node *&tail)
{
    Node *curr = head;
    while (curr != NULL)
    {
        Node *next = curr->next;
        curr->next = curr->prev;
        curr->prev = next;
        curr = next;
    }
    swap(head, tail);
};
int main()
{
    return 0;
}