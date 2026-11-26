//? Circular LL basic operations (CLL)
#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
void insertAtBeg(int val, Node *&head)
{
    Node *new_Node = new Node(val);
    if (head == NULL)
    {
        head = new_Node;
        head->next = head;
        return;
    }
    Node *temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    };
    temp->next = new_Node;
    new_Node->next = head;
    head = new_Node; //! Insertion at ending without it
};
void display(Node *head)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
    };
    Node *temp = head;
    cout << temp->data << endl;
    temp = temp->next;
    while (temp != head)
    {
        cout << temp->data << endl;
        temp = temp->next;
    };
};

int main()
{
    return 0;
}