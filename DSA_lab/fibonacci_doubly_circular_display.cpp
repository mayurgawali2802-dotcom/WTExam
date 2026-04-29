#include <iostream>
using namespace std;

// Node structure for Doubly Circular Linked List
struct Node {
    int data;
    Node* next;
    Node* prev;
};

// Function to insert node at the end
void insertEnd(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;

    if (head == nullptr) {
        head = newNode;
        head->next = head;
        head->prev = head;
        return;
    }

    Node* last = head->prev;

    newNode->next = head;
    head->prev = newNode;
    newNode->prev = last;
    last->next = newNode;
}

// Function to display the circular doubly linked list
void display(Node* head) {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = head;
    cout << "Fibonacci Series (Doubly Circular List): ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of terms (N): ";
    cin >> n;

    Node* head = nullptr;

    int a = 0, b = 1;

    // Generate Fibonacci series and store in list
    for (int i = 0; i < n; i++) {
        insertEnd(head, a);
        int next = a + b;
        a = b;
        b = next;
    }

    display(head);

    return 0;
}
