#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
void push(Node **head, int value)
{
    Node*newNode= new Node();
    newNode->data= value;
    newNode->next= *head;
    *head = newNode;
}
void printlist(Node*head)
{
    while(head!=nullptr)
    {
        cout<<head->data<<" ";
        head =head->next;
    }
}
int main()
{
    Node*head = nullptr;
    push(&head,10);
    push(&head,20);
    push(&head,30);
    cout<<"List after the push: ";
    printlist(head);

    return 0;
}
