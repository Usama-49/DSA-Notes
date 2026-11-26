//! Basic Operations on a Singly Linked List (SLL)
#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int v)
    {
        val = v;
        next = NULL;
    }
};
//! Insertion At Head
void insertAtHead(Node *&head, int value)
{
    Node *new_node = new Node(value);
    new_node->next = head;
    head = new_node;
};
//! Insertion at Tail
void insertAtTail(Node *&head, int val)
{
    Node *new_Node = new Node(val);
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new_Node;
};
//! Random position Insertion
void randomInsertion(Node *&head, int val, int pos)
{
    if (pos == 0)
    {
        insertAtHead(head, val);
        return;
    };
    Node *temp = head;
    int curr = 0;
    while (curr < pos - 1 && temp != NULL)
    {
        temp = temp->next;
        curr++;
    };
    if (temp == NULL)
    {
        return;
    };
    Node *new_Node = new Node(val);
    new_Node->next = temp->next;
    temp->next = new_Node;
};
//! Update at Position
void updateAtPos(Node *&head, int val, int pos)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    };
    Node *temp = head;
    int curr = 0;
    while (curr < pos && temp != NULL)
    {
        temp = temp->next;
        curr++;
    };
    if (temp == NULL)
    {
        cout << "Invalid Position" << endl;
        return;
    };
    temp->val = val;
};
//! Node Deletion
void deleteNode(Node *&head, int pos)
{
    if (head == NULL)
    {
        cout << "List is already Empty; Nothing to delete";
        return;
    };
    Node *temp = head;
    int curr = 0;
    while (curr < pos - 1 && temp != NULL)
    {
        temp = temp->next;
        curr++;
    };
    if (temp == NULL || temp->next == NULL)
    {
        cout << "Wrong Position!" << endl;
        return;
    };
    Node *toDel = temp->next;
    temp->next = toDel->next;
    delete toDel;
};
//! Head Deletion
void delAtHead(Node *&head)
{
    if (head == NULL)
    {
        cout << "LL is empty!" << endl;
        return;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
};
//! Display Values of Nodes in a LL
void displayValue(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << endl;
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
//! Find middle Node in a LL
Node *findMiddle(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}
int main()
{
    Node *head = NULL;
    insertAtHead(head, 10);
    insertAtHead(head, 20);
    insertAtTail(head, 60);
    randomInsertion(head, 5, 2);
    displayValue(head);
    updateAtPos(head, 12, 2);
    displayValue(head);

    return 0;
}
