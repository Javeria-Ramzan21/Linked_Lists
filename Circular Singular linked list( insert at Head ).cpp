#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void insertAtHead(Node *&head, int value)
{
    Node *temp = new Node();
    temp->data = value;
    if (head == nullptr)
    {
        temp->next = temp;
        head = temp;
        return;
    }
    Node *current = head;
    while (current->next != head)
    {
        current = current->next;
    }
    temp->next = head;
    current->next = temp;
    head = temp;
}

void createList(Node *&head)
{
    int n, value;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter value " << i + 1 << ": ";
        cin >> value;
        insertAtHead(head, value);
    }
}

void display(Node *head)
{
    if (head == nullptr)
        return;
    Node *current = head;
    do
    {
        cout << current->data << " ";
        current = current->next;
    } while (current != head);
}

int main()
{
    Node *head = nullptr;

    createList(head);

    cout << "\nCircular Linked List: ";
    display(head);

    return 0;
}
