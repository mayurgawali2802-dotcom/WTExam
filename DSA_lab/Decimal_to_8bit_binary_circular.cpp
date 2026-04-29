#include <iostream>
using namespace std;

// Node structure for circular linked list
struct Node {
    int bit;
    Node* next;
};

// Function to insert a node at the end
void insertEnd(Node*& head, int bit) {
    Node* newNode = new Node();
    newNode->bit = bit;

    if (head == nullptr) {
        head = newNode;
        newNode->next = head;  // circular link
        return;
    }

    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;  // maintain circular link
}

// Function to display circular linked list
void display(Node* head) {
    if (head == nullptr) return;

    Node* temp = head;
    do {
        cout << temp->bit << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    int num;
    cout << "Enter a decimal number (0-255): ";
    cin >> num;

    if (num < 0 || num > 255) {
        cout << "Please enter a number between 0 and 255." << endl;
        return 0;
    }

    int binary[8]; // to store 8-bit binary
    for (int i = 7; i >= 0; i--) {
        binary[i] = num % 2;
        num /= 2;
    }

    cout << "8-bit binary number: ";
    for (int i = 0; i < 8; i++)
        cout << binary[i];
    cout << endl;

    // Create circular linked list
    Node* head = nullptr;
    for (int i = 0; i < 8; i++)
        insertEnd(head, binary[i]);

    cout << "Binary number stored in circular linked list: ";
    display(head);

    return 0;
}
