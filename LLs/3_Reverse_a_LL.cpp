#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int data)
    {
        val = data;
        next = nullptr;
    }
};
void reverse(Node *&head)
{
    if (head == nullptr || head->next == nullptr)
        return;
    Node *curr = head;
    Node *next = nullptr;
    Node *prev = nullptr;
    while (curr != nullptr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

int main()
{
    Node *head = new Node(5);
    return 0;
}
