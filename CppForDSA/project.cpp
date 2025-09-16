#include <iostream>
#include <sstream> // For string stream to handle multiple inputs
using namespace std;

// Define a node structure for the linked list
struct Node
{
    int data;
    Node *next;
};

class LinkedList
{
private:
    Node *head; // Pointer to the head node of the list

public:
    // Constructor to initialize an empty list
    LinkedList() : head(nullptr) {}

    // Function to insert a number at the beginning of the list
    void insertAtBeginning(int value)
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = head;
        head = newNode;
        cout << "Number " << value << " added to the list.\n";
    }

    // Function to insert multiple numbers at the beginning of the list
    void insertMultipleNumbers()
    {
        string input;
        cout << "Enter numbers to insert (separated by spaces): ";
        cin.ignore();        // To clear any leftover input
        getline(cin, input); // Read the entire line of numbers

        stringstream ss(input);
        int value;
        while (ss >> value)
        {
            insertAtBeginning(value);
        }
    }

    // Function to delete a number from the list
    void deleteNumber(int value)
    {
        if (head == nullptr)
        {
            cout << "The list is empty. Cannot delete.\n";
            return;
        }

        // If the head node holds the value to be deleted
        if (head->data == value)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
            cout << "Number " << value << " deleted from the list.\n";
            return;
        }

        // Traverse the list to find the node with the given value
        Node *temp = head;
        while (temp->next != nullptr && temp->next->data != value)
        {
            temp = temp->next;
        }

        if (temp->next == nullptr)
        {
            cout << "Number " << value << " not found in the list.\n";
        }
        else
        {
            Node *toDelete = temp->next;
            temp->next = toDelete->next;
            delete toDelete;
            cout << "Number " << value << " deleted from the list.\n";
        }
    }

    // Function to display all numbers in the list
    void display()
    {
        if (head == nullptr)
        {
            cout << "The list is empty.\n";
            return;
        }

        Node *temp = head;
        cout << "Numbers in the list: ";
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// Main program to interact with the user
int main()
{
    LinkedList list;
    int choice, value;

    do
    {
        cout << "\nNumber Management System\n";
        cout << "1. Insert Numbers\n";
        cout << "2. Delete Number\n";
        cout << "3. Display Numbers\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            list.insertMultipleNumbers();
            break;
        case 2:
            cout << "Enter number to delete: ";
            cin >> value;
            list.deleteNumber(value);
            break;
        case 3:
            list.display();
            break;
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
