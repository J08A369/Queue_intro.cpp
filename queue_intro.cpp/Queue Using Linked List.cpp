#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *front = NULL;
    Node *rear = NULL;

    // Enqueue
    for(int i = 10; i <= 30; i += 10)
    {
        Node *newNode = new Node;
        newNode->data = i;
        newNode->next = NULL;

        if(front == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    cout << "Queue Elements: ";

    Node *temp = front;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    // Dequeue
    cout << "\nDeleted Element: " << front->data;

    temp = front;
    front = front->next;
    delete temp;

    return 0;
}
