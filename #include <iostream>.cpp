# include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    Node *head = NULL, *temp, *newNode;

    // First Node
    newNode = new Node();
    newNode->data = 10;
    newNode->next = NULL;
    head = newNode;

    // Second Node
    newNode = new Node();
    newNode->data = 20;
    newNode->next = NULL;
    head->next = newNode;

    // Third Node
    newNode = new Node();
    newNode->data = 30;
    newNode->next = NULL;
    head->next->next = newNode;

    // Fourth Node
    newNode = new Node();
    newNode->data = 40;
    newNode->next =NULL;
    head->next->next->next = newNode;

    cout << "Original List:\n";

    temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    int value;
    cout << "\nEnter value to delete: ";
    cin >> value;

    temp = head;
    Node* prev = NULL;

    while(temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        cout << "Node not found";
    }
    else
    {
        if(prev == NULL)
        {
            head = head->next;
        }
        else
        {
            prev->next = temp->next;
        }

        delete temp;

        cout << "After Deletion:\n";

        temp = head;

        while(temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    return 0;
}