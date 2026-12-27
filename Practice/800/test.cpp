#include <iostream>
using namespace std;

// Node structure
struct Node
{
    int data;
    Node *next;
};

// Function to search an element
void searchElement(Node *head, int key)
{
    Node *current = head;
    int position = 1;

    while (current != NULL)
    {
        if (current->data == key)
        {
            cout << "Element " << key
                 << " found at position "
                 << position << "." << endl;
            return;
        }

        current = current->next;
        position++;
    }

    cout << "Element " << key << " not found in the list." << endl;
}

int main()
{

    // Create nodes
    Node *head = new Node();
    Node *second = new Node();
    Node *third = new Node();
    Node *fourth = new Node();

    // Assign data and links
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = NULL;

    // Display the linked list
    cout << "Linked List: ";
    Node *current = head;

    while (current != NULL)
    {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;

    // Input search value
    int key;
    cout << "Enter element to search: ";
    cin >> key;

    // Search the element
    searchElement(head, key);

    return 0;
}