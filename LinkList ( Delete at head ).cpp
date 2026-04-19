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
void deleteatstart(Node **head)
{
    Node *temp = *head;
    *head =(*head)->next;
    delete temp;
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
    cout<<"Original List: ";
    printlist(head);
    cout<<endl;
    deleteatstart(&head);
    cout<<"New List: ";
    printlist(head);

    return 0;
}
