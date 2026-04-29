#include <iostream>
#include <cmath>
using namespace std;

struct Node {
    int bit;
    Node* next;
};

// function to insert a bit at the end
void insert(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->bit = value;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else {
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

// function to display the binary number
void display(Node* head) {
    cout << "Binary number: ";
    while (head != NULL) {
        cout << head->bit;
        head = head->next;
    }
    cout << endl;
}

// function to convert binary to decimal
int toDecimal(Node* head) {
    int decimal = 0;
    Node* temp = head;
    for (int i = 7; i >= 0; i--) {
        decimal += temp->bit * pow(2, i);
        temp = temp->next;
    }
    return decimal;
}

int main() {
    Node* head = NULL;
    int bit;

    cout << "Enter 8-bit binary number (0 or 1 only):\n";
    for (int i = 0; i < 8; i++) {
        cin >> bit;
        if (bit != 0 && bit != 1) {
            cout << "Invalid bit! Enter 0 or 1.\n";
            i--;
            continue;
        }
        insert(head, bit);
    }

    display(head);
    cout << "Decimal equivalent: " << toDecimal(head) << endl;

    return 0;
}
