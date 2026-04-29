#include <iostream>
using namespace std;

// Node structure for doubly linked list
struct Node {
    int digit;
    Node* prev;
    Node* next;
};

// Function to insert a digit at the end
void insert(Node*& head, int d) {
    Node* newNode = new Node;
    newNode->digit = d;
    newNode->next = NULL;
    newNode->prev = NULL;

    if (head == NULL)
        head = newNode;
    else {
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }
}

// Function to display the number
void display(Node* head) {
    while (head != NULL) {
        cout << head->digit;
        head = head->next;
    }
    cout << endl;
}

// Function to reverse the doubly linked list
void reverse(Node*& head) {
    Node* temp = NULL;
    Node* current = head;

    // Swap next and prev for all nodes
    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    // After the loop, temp will be at the new head
    if (temp != NULL)
        head = temp->prev;
}

int main() {
    Node* head = NULL;
    string number;

    cout << "Enter any integer number: ";
    cin >> number;

    // Store each digit in the linked list
    for (char ch : number) {
        if (isdigit(ch))
            insert(head, ch - '0');
    }

    cout << "Original number: ";
    display(head);

    reverse(head);

    cout << "Reversed number: ";
    display(head);

    return 0;
}
